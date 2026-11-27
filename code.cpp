#include "library.h"

PROGRAM_BEGIN  
PROGRAM_BEGIN_PRINT

// Define a JSON object: emptyObj, initially an empty object
JSON(emptyObj) = OBJECT{}

// Define a JSON array: emptyArray, initially empty
JSON(emptyArray) = ARRAY

// Define a JSON object: book, with details about a specific book
JSON(book) = OBJECT {
    KEY(title) : STRING("Gone Girl"),
    KEY(published) : NUMBER(2012),
    KEY(type) : STRING("Thriller"),
    KEY(author) : OBJECT{
        KEY(firstname) : STRING("GILLIAN"),
        KEY(sirname) : STRING("FLYNN"),
        KEY(age) : NUMBER(45)
    }
}

// Define a JSON array: week_temperatures, representing temperatures over a week
JSON(week_temperatures) = ARRAY [
    NUMBER(20), NUMBER(19.5), NUMBER(19), NUMBER(20),
    NUMBER(19), NUMBER(18.5), NUMBER(19)
]

// Define a JSON array: students, representing a list of student records
JSON(students) = ARRAY [
    OBJECT{
        KEY(name)   : STRING("Nikos Nikolaou"),
        KEY(id)     : NUMBER(4444),
        KEY(grades) : ARRAY[
            OBJECT { KEY(hy100) : NUMBER(7.5) },
            OBJECT { KEY(hy150) : NUMBER(8) }
        ]
    },
    OBJECT{
        KEY(name)   : STRING("Aggelos Aggelidis"),
        KEY(csd)    : NUMBER(6000),
        KEY(grades) : ARRAY[
            OBJECT { KEY(hy255) : NUMBER(10) },
            OBJECT { KEY(hy352) : NUMBER(10) }
        ]
    }
]

// Print all initial data
PRINT endl PRINT "Initial Data:" PRINT endl
PRINT "emptyObj: " PRINT emptyObj PRINT endl
PRINT "emptyArray: " PRINT emptyArray PRINT endl
PRINT "book: " PRINT endl PRINT book PRINT endl
PRINT "week_temperatures: " PRINT week_temperatures PRINT endl
PRINT "students: " PRINT endl PRINT students PRINT endl

// Modify week_temperatures and students
SET week_temperatures[2] ASSIGN NUMBER(22) // Update the 3rd day's temperature
SET students[0]["email"] ASSIGN STRING("csd444@csd.uoc.gr") // Add email to 1st student

// Update emptyObj to a new object
SET emptyObj ASSIGN OBJECT {
    KEY(a) : STRING("alpha")
}

// Print updated data
PRINT endl PRINT "Updated Data:" PRINT endl
PRINT "emptyObj: " PRINT emptyObj PRINT endl
PRINT "week_temperatures: " PRINT week_temperatures PRINT endl
PRINT "students: " PRINT endl PRINT students PRINT endl

// Append new values to week_temperatures and grades for 1st student
SET week_temperatures APPEND NUMBER(23), NUMBER(22), NUMBER(20)
SET students[0]["grades"] APPEND OBJECT { KEY(hy255) : NUMBER(9) }

// Print further updated data
PRINT endl PRINT "Further Updates:" PRINT endl
PRINT "week_temperatures: " PRINT week_temperatures PRINT endl
PRINT "students: " PRINT endl PRINT students PRINT endl

// Modify book by removing keys
ERASE book["author"]["age"] // Remove the author's age
ERASE book["type"]          // Remove the book's type

// Print updated book
PRINT endl PRINT "Book Updates:" PRINT endl
PRINT "book: " PRINT endl PRINT book PRINT endl

// Clear the book object
ERASE book // Now book is an empty object

PRINT endl PRINT "Cleared Book:" PRINT endl
PRINT "book: " PRINT endl PRINT book PRINT endl

// Create new JSON for testing
JSON(hy352_nik) = OBJECT{ KEY(exam):NUMBER(7), KEY(project):NUMBER(8) }
JSON(newstudents) = ARRAY [
    OBJECT{
        KEY(name) : STRING("Nikos ") + STRING("Nikolaou"),
        KEY(id) : NUMBER(4444),
        KEY(grades) : ARRAY[
            OBJECT {
                KEY(hy352): hy352_nik["exam"] * NUMBER(0.75) + hy352_nik["project"] * NUMBER(0.25),
            }
        ]
    }
]

// Print newstudents data
PRINT endl PRINT "New Students:" PRINT endl
PRINT newstudents PRINT endl

// Check properties of newstudents
PRINT "newstudents size: " PRINT SIZE_OF(newstudents) PRINT endl
PRINT "Is newstudents empty: " PRINT IS_EMPTY(newstudents) PRINT endl
PRINT "Contains 'id' key: " PRINT HAS_KEY(newstudents, "id") PRINT endl
PRINT "Contains 'surname' key: " PRINT HAS_KEY(newstudents, "surname") PRINT endl
PRINT "Type of newstudents: " PRINT TYPE_OF(newstudents) PRINT endl

// Create and manipulate newbook
JSON(newbook) = OBJECT {
    KEY(title) : STRING("Gone Girl"),
    KEY(published) : NUMBER(2012),
    KEY(type) : STRING("Thriller"),
    KEY(author) : OBJECT{
        KEY(firstname) : STRING("GILLIAN"),
        KEY(sirname) : STRING("FLYNN"),
        KEY(age) : NUMBER(45)
    }
}

PRINT "New Book Details:" PRINT endl
PRINT "Title: " PRINT newbook["title"] PRINT endl
PRINT "Author: " PRINT newbook["author"] PRINT endl
PRINT "Full Details: " PRINT endl PRINT newbook PRINT endl
PRINT "Size: " PRINT SIZE_OF(newbook) PRINT endl
PRINT "Has 'author' key: " PRINT HAS_KEY(newbook, "author") PRINT endl

// Boolean logic and JSON manipulation tests
JSON(PAPER) = OBJECT { KEY(PAPER) : TRUE }
JSON(SCISSORS) = OBJECT { KEY(SCISSORS) : FALSE }

PRINT PAPER PRINT SCISSORS

JSON(GAME) = OBJECT { KEY(GAME) : SCISSORS || PAPER }
PRINT GAME

SET GAME["GAME"] ASSIGN SCISSORS && PAPER
PRINT GAME

SET GAME["GAME"] ASSIGN !SCISSORS
PRINT GAME

SET GAME["GAME"] ASSIGN SCISSORS == PAPER
PRINT "TEST1 = " PRINT GAME PRINT endl

SET GAME["GAME"] ASSIGN week_temperatures == week_temperatures
PRINT "TEST2 = " PRINT GAME PRINT endl

PRINT "Type of GAME: " PRINT TYPE_OF(GAME) PRINT endl

PROGRAM_END_PRINT
PROGRAM_END
