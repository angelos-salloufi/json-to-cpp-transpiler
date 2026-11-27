#include <iostream>
#include <fstream>
#include <string>
#include <typeinfo>
#include <vector>
#include <map>

#define PROGRAM_BEGIN              \
    int main()                     \
    {                              \
        string member = "MEMBERS"; \
        string tmp;                \
        myType mytmp
#define PROGRAM_END \
    ;               \
    return 0;       \
    }

#define PROGRAM_BEGIN_PRINT \
    ;                       \
    cout << "JSONprojectHY352 starting execution" << endl
#define PROGRAM_END_PRINT \
    ;                     \
    cout << "JSONprojectHY352 execution has ended" << endl

#define JSON(var) \
    ;             \
    myType var
#define KEY(name) myType(tmp = #name) = 0 ? 0
#define STRING(name) myType(tmp = name)
#define NUMBER(name) myType(name)
#define OBJECT *new myType
#define ARRAY myType(member)
#define SET ;
#define ASSIGN *=
#define APPEND %=
#define ERASE \
    ;         \
    mytmp /=
#define PRINT \
    ;         \
    cout <<
#define TRUE myType(true)
#define FALSE myType(false)
#define MAX_INT_JSON 9999999

#define SIZE_OF(json) json.SIZE_OF_ME()
#define IS_EMPTY(json) json.IS_EMPTY_ME()
#define HAS_KEY(json, key) json.HAS_KEY_ME(key)
#define TYPE_OF(json) json.TYPE_OF_ME()

using namespace std;

#ifndef JSONlang_h
#define JSONlang_h

// #define printr(what, this) cout << what  << " ->OVERLOADED TO-> " << this << endl;
#define printr(what, this)

bool al = true;
bool ps = false;

//this struct keeps the variables hidden and u can only access them by the designated functions

struct myType
{
public:
    /*Print JSON obj*/
    friend ostream &operator<<(ostream &os, myType &js)
    {

        if (js.hd == true)
        {
            return os;
        }
        if (js.laterErase == true)
        {
            js.laterErase = false;

            for (int i = 0; i < js.dataHead.size(); i++)
            {
                js.dataHead[i].laterDelete = false;

                if (js.dataHead[i].laterErase == true)
                {

                    if (js.dataHead[i].wh == 1)
                    {

                        cout << js.dataHead[i].getSTRING();
                    }
                    else if (js.dataHead[i].wh == 2 || js.dataHead[i].wh == 3)
                    {

                        cout << js.dataHead[i].getINTEGER();
                    }
                    else if (js.dataHead[i].wh == 4)
                    {

                        cout << js.dataHead[i].getBOOLEAN();
                    }
                    else if (js.dataHead[i].wh == 5)
                    {

                        for (int j = 0; j < js.dataHead[i].array.size(); j++)
                        {
                            cout << j << ") " << js.dataHead[i].array[j];
                        }
                    }
                    else if (js.dataHead[i].wh == 6 || js.dataHead[i].wh == 7)
                    {
                        cout << js.dataHead[i];
                        return os;
                        for (int j = 0; j < js.dataHead[i].dataHead.size(); j++)
                        {

                            cout << js.dataHead[i].dataHead[j].laterErase;
                            if (js.dataHead[i].dataHead[j].laterErase == true)
                            {

                                js.dataHead[i].dataHead[j].laterErase = false;
                                cout << js.dataHead[i].dataHead[j];

                                return os;
                            }
                        }
                        cout << js.dataHead[i];
                    }
                    else
                    {
                        js.dataHead[i].laterErase = false;
                        js.laterErase = false;
                        return os;
                        cout << "NULL";
                    }
                    js.dataHead[i].laterErase = false;
                    cout << endl;
                    js.laterErase = false;
                    return os;
                }
            }
        }

        if (js.wh == 1)
        {
            cout << js.getNAME() << ":\"" << js.getSTRING() << "\"";
        }
        else if (js.wh == 2 || js.wh == 3)
        {
            cout << js.getNAME() << ":" << js.getINTEGER();
        }
        else if (js.wh == 4)
        {
            cout << js.getNAME() << ":";
            if (js.getBOOLEAN() == 1)
            {
                cout << "TRUE";
            }
            else
            {
                cout << "FALSE";
            }
        }
        else if (js.wh == 5)
        {

            cout << "array[";
            for (int i = 0; i < js.getARRAY().size(); i++)
            {
                cout << js.getARRAY()[i];
                cout << ", ";
            }
            cout << "]" << endl;
        }
        else if (js.wh == 6 || js.wh == 7)
        {

            if (js.getNAME() != "")
            {
                cout << js.getNAME() << ": { ";

                for (int i = 0; i < js.dataHead.size(); i++)
                {
                    if (js.dataHead[i].wh == 6 || js.dataHead[i].wh == 7)
                    {
                        for (int j = 0; j < js.dataHead[i].dataHead.size(); j++)
                        {
                            js.dataHead[i].dataHead[j].isM = true;
                        }
                    }
                    else
                    {
                        js.dataHead[i].isM = true;
                    }
                }
            }
            for (int i = 0; i < js.dataHead.size(); i++)
            {
                cout << js.dataHead[i];
            }

            if (js.getNAME() != "")
            {
                cout << "}" << endl;
            }
        }
        else
        {
            return os;
            cout << "NULL";
        }

        if (js.dataHead.size() != 0)
        {
            return os;
        }
        else if (js.isM == false && js.wh < 8)
        {
            cout << endl;
        }
        else
        {
            cout << ", ";
        }
        return os;
    }
    friend ostream &operator<<(ostream &os, myType *js)
    {

        if (js->hd == true)
        {
            return os;
        }
        if (js->laterErase == true)
        {
            js->laterErase = false;

            for (int i = 0; i < js->dataHead.size(); i++)
            {
                js->dataHead[i].laterDelete = false;

                if (js->dataHead[i].laterErase == true)
                {

                    if (js->dataHead[i].wh == 1)
                    {

                        cout << js->dataHead[i].getSTRING();
                    }
                    else if (js->dataHead[i].wh == 2 || js->dataHead[i].wh == 3)
                    {

                        cout << js->dataHead[i].getINTEGER();
                    }
                    else if (js->dataHead[i].wh == 4)
                    {

                        cout << js->dataHead[i].getBOOLEAN();
                    }
                    else if (js->dataHead[i].wh == 5)
                    {

                        for (int j = 0; j < js->dataHead[i].array.size(); j++)
                        {
                            cout << j << ") " << js->dataHead[i].array[j];
                        }
                    }
                    else if (js->dataHead[i].wh == 6 || js->dataHead[i].wh == 7)
                    {
                        cout << js->dataHead[i];
                        return os;
                        for (int j = 0; j < js->dataHead[i].dataHead.size(); j++)
                        {

                            cout << js->dataHead[i].dataHead[j].laterErase;
                            if (js->dataHead[i].dataHead[j].laterErase == true)
                            {

                                js->dataHead[i].dataHead[j].laterErase = false;
                                cout << js->dataHead[i].dataHead[j];

                                return os;
                            }
                        }
                        cout << js->dataHead[i];
                    }
                    else
                    {
                        js->dataHead[i].laterErase = false;
                        js->laterErase = false;
                        return os;
                        cout << "NULL";
                    }
                    js->dataHead[i].laterErase = false;
                    cout << endl;
                    js->laterErase = false;
                    return os;
                }
            }
        }

        if (js->wh == 1)
        {
            cout << js->getNAME() << ":\"" << js->getSTRING() << "\"";
        }
        else if (js->wh == 2 || js->wh == 3)
        {
            cout << js->getNAME() << ":" << js->getINTEGER();
        }
        else if (js->wh == 4)
        {
            cout << js->getNAME() << ":";
            if (js->getBOOLEAN() == 1)
            {
                cout << "TRUE";
            }
            else
            {
                cout << "FALSE";
            }
        }
        else if (js->wh == 5)
        {

            cout << "array[";
            for (int i = 0; i < js->getARRAY().size(); i++)
            {
                cout << js->getARRAY()[i];
                cout << ", ";
            }
            cout << "]" << endl;
        }
        else if (js->wh == 6 || js->wh == 7)
        {

            if (js->getNAME() != "")
            {
                cout << js->getNAME() << ": { ";

                for (int i = 0; i < js->dataHead.size(); i++)
                {
                    if (js->dataHead[i].wh == 6 || js->dataHead[i].wh == 7)
                    {
                        for (int j = 0; j < js->dataHead[i].dataHead.size(); j++)
                        {
                            js->dataHead[i].dataHead[j].isM = true;
                        }
                    }
                    else
                    {
                        js->dataHead[i].isM = true;
                    }
                }
            }
            for (int i = 0; i < js->dataHead.size(); i++)
            {
                cout << js->dataHead[i];
            }

            if (js->getNAME() != "")
            {
                cout << "}" << endl;
            }
        }
        else
        {
            return os;
            cout << "NULL";
        }

        if (js->dataHead.size() != 0)
        {
            return os;
        }
        else if (js->isM == false && js->wh < 8)
        {
            cout << endl;
        }
        else
        {
            cout << ", ";
        }
        return os;
    }


    //constructor for EMPTY 
    myType() : wh(8){};

    // constructor for LIST OF MYTYPE 
    myType(initializer_list<myType> Head)
    {

        vector<myType>::iterator head_iterator;
        head_iterator = this->dataHead.begin();
        head_iterator = this->dataHead.insert(head_iterator, Head);
        this->setWHICH(7);
    };
    // constructor for STRING 
    myType(const string &Str) : name(Str), wh(1){};
    // constructor for INTEGER 
    myType(const int Integer) : integer(Integer), wh(2){};
    // constructor for DOUBLE 
    myType(const double Integer) : integer(Integer), wh(2){};
    // constructor for BOOLEAN 
    myType(const bool Boolean) : boolean(Boolean), wh(4){};

    //OPERATOR OVERLOAD FOR STR,NUM,BOOL,OBJ
    myType &operator=(myType value)
    {
        printr(value, this)

            this->setWHICH(value.wh);
        if (this->getINTEGER() != MAX_INT_JSON && value.getINTEGER() != MAX_INT_JSON)
        {
            this->getARRAY().push_back(this->getINTEGER());
            this->getARRAY().push_back(value.getINTEGER());
        }
        if (value.wh == 1)
        {
            this->setSTRING(value.name);
        }
        else if (value.wh == 2)
        {
            this->setINTEGER(value.integer);
        }
        else if (value.wh == 3)
        {
            this->setINTEGER(value.integer);
        }
        else if (value.wh == 4)
        {
            this->setBOOLEAN(value.boolean);
        }
        else if (value.wh == 6 || value.wh == 7)
        {
            this->dataHead.push_back(value);
        }
        else
        {
            for (int i = 0; i < value.getARRAY().size(); i++)
            {
                this->array.push_back(value.getARRAY()[i]);
            }
        }
        return *this;
    };

    myType &operator=(myType *value)
    {
        printr(value, this)

            this->setWHICH(value->wh);
        if (value->wh == 1)
        {
            this->setSTRING(value->name);
        }
        else if (value->wh == 2 || value->wh == 3)
        {
            this->setINTEGER(value->integer);
        }
        else if (value->wh == 4)
        {
            this->setBOOLEAN(value->boolean);
        }
        else if (value->wh == 6 || value->wh == 7)
        {
            this->dataHead.push_back(value);
        }
        else
        {
            for (int i = 0; i < value->getARRAY().size(); i++)
            {
                this->array.push_back(value->getARRAY()[i]);
            }
        }
        return *this;
    };

    myType &operator,(myType value)
    {
        printr(value, this)

            if ((value.wh == 2 || value.wh == 3) && value.name == "")
        {
            if (this->isARRAYempty())
            {
                this->array.push_back(this->getINTEGER());
                this->ed = true;
            }

            this->array.push_back(value.getINTEGER());
            this->setWHICH(5);
        }
        else if (this->getNAME() != "")
        {
            // overloads this with itsels and value and returns

            myType joker = *this;

            this->clear();
            this->setWHICH(6);
            this->setMEMBER(true);

            this->dataHead.push_back(joker);
            this->dataHead.push_back(value);
        }
        else if (this->getNAME() == "" && value.getNAME() == "")
        {
            // overloads this with itsels and value and returns

            myType joker = *this;

            this->clear();
            this->setWHICH(6);
            this->setMEMBER(true);

            this->dataHead.push_back(joker);
            this->dataHead.push_back(value);
        }
        else
        {
            // it is an array of intigers so goes to array

            array.push_back(value.getINTEGER());
            this->setWHICH(5);
        }

        return *this;
    };
    myType &operator,(myType *value)
    {
        printr(value, this)

            if ((value->wh == 2 || value->wh == 3))
        {
            // it is an array of intigers so goes to array

            if (this->isARRAYempty())
            {
                this->array.push_back(this->getINTEGER());
            }
            this->array.push_back(value->getINTEGER());
            this->setWHICH(5);
        }
        else if (this->getNAME() != "")
        {
            // overloads this with itsels and value and returns

            myType joker = *this;

            this->clear();
            this->setWHICH(6);
            this->setMEMBER(true);

            this->dataHead.push_back(joker);
            this->dataHead.push_back(value);
        }
        else
        {
            array.push_back(value->getINTEGER());
            this->setWHICH(5);
        }
        return *this;
    };

    myType operator[](myType Head) { return Head; };
    myType operator[](myType *Head) { return Head; };

    myType &operator*=(string namer)
    {
        printr(namer, this)

            myType tmp;

        if (this->laterErase == false)
        {
            this->laterDelete = false;

            for (int i = 0; i < this->dataHead.size(); i++)
            {
                this->dataHead[i].laterDelete = false;

                if (this->dataHead[i].getNAME() == namer)
                {
                    this->dataHead[i].laterErase = true;
                    this->laterErase = true;

                    return *this;
                }
                this->dataHead[i] *= namer;
            }
        }
        else if (this->laterErase == true)
        {

            for (int i = 0; i < this->dataHead.size(); i++)
            {
                this->dataHead[i].laterDelete = false;

                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;

                    for (int j = 0; j < this->dataHead[i].dataHead.size(); j++)
                    {
                        this->dataHead[i].dataHead[j].laterDelete = false;

                        if (this->dataHead[i].dataHead[j].getNAME() == namer)
                        {
                            this->dataHead[i].dataHead[j].laterErase = true;
                            this->dataHead[i].laterErase = false;

                            return *this;
                        }

                        for (int l = 0; l < this->dataHead[i].dataHead[j].dataHead.size(); l++)
                        {
                            this->dataHead[i].dataHead[j].dataHead[l].laterDelete = false;

                            if (this->dataHead[i].dataHead[j].dataHead[l].getNAME() == namer)
                            {
                                this->dataHead[i].dataHead[j].dataHead[l].laterErase = true;
                                this->dataHead[i].dataHead[j].laterErase = false;

                                return *this;
                            }
                        }
                    }
                  
                    this->laterErase = false;
                }
                this->laterErase = false;
            }
        }
        return *this;
    }

    myType &operator[](int what)
    {
        printr(what, this)

            this->place = what;
        if (!this->isARRAYempty())
        {
            if (this->array.size() > what)
            {
                this->array[what] = MAX_INT_JSON;
            }
        }
        else
        {
            myType NEW;
            NEW.hd = true;

            if (this->dataHead.size() >= what)
            {

                if (what == 0)
                {
                    this->dataHead.push_back(NEW);
                }
                else
                {
                    this->dataHead[what].dataHead.push_back(NEW);
                }
            }
            else
            {
                cout << "DID NOT INSERT NUMBER > SIZE" << endl;
            }
        }

        return *this;
    }
    myType &operator[](const char *what)
    {
        printr(what, this)

        string namer = what;
        myType tmp;

        if (this->place != -1 && this->dataHead.size() >= this->place)
        {
            if (this->place == 0 && this->dataHead.size() == 0)
            {
                this->hd = true;
                this->laterErase = false;
                return *this;
            }
            for (int i = 0; i < this->dataHead[place].dataHead.size(); i++)
            {
                if (this->dataHead[place].dataHead[i].getNAME() == namer)
                {
                    this->dataHead[place].dataHead[i].hd = true;
                    this->laterErase = false;
                    return *this;
                }
            }
        }
        bool check = false;
        for (int i = 0; i < this->dataHead.size(); i++)
        {
            if (this->dataHead[i].getNAME() == namer)
            {
                this->laterErase = false;
                check = true;
            }
        }

        if (this->laterErase == false)
        {
            this->laterDelete = false;

            for (int i = 0; i < this->dataHead.size(); i++)
            {
                this->dataHead[i].laterDelete = false;

                if (this->dataHead[i].getNAME() == namer)
                {
                    this->dataHead[i].laterErase = true;
                    this->laterErase = true;

                    return *this;
                }
                this->dataHead[i] *= namer;
            }
        }
        else if (this->laterErase == true)
        {

            for (int i = 0; i < this->dataHead.size(); i++)
            {
                this->dataHead[i].laterDelete = false;

                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;

                    for (int j = 0; j < this->dataHead[i].dataHead.size(); j++)
                    {
                        this->dataHead[i].dataHead[j].laterDelete = false;

                        if (this->dataHead[i].dataHead[j].getNAME() == namer)
                        {
                            this->dataHead[i].dataHead[j].laterErase = true;
                            this->dataHead[i].laterErase = false;

                            return *this;
                        }

                        for (int l = 0; l < this->dataHead[i].dataHead[j].dataHead.size(); l++)
                        {
                            this->dataHead[i].dataHead[j].dataHead[l].laterDelete = false;

                            if (this->dataHead[i].dataHead[j].dataHead[l].getNAME() == namer)
                            {
                                this->dataHead[i].dataHead[j].dataHead[l].laterErase = true;
                                this->dataHead[i].dataHead[j].laterErase = false;

                                return *this;
                            }
                        }
                    }
                    
                    this->laterErase = false;
                }
                this->laterErase = false;
            }
            return *this;
        }

        // APPEND
        for (int i = 0; i < this->dataHead.size(); i++)
        {

            if (this->dataHead[i].hd == true)
            {

                string tmp;
                myType NEW = myType(tmp = what);

                this->dataHead[i].setNAME(tmp = what);
                this->dataHead[i].setWHICH(1);
            }
            for (int j = 0; j < this->dataHead[i].dataHead.size(); j++)
            {

                if (this->dataHead[i].dataHead[j].hd == true)
                {

                    string tmp;
                    myType NEW = myType(tmp = what);

                    this->dataHead[i].dataHead[j].setNAME(tmp = what);
                    this->dataHead[i].dataHead[j].setWHICH(1);
                }
            }
        }
        this->laterErase = false;
        return *this;
    }

    // the operations to edit the values
    myType &operator*=(myType value)
    {
        printr(value, this)

            if (this->wh == 5)
        {
            for (int i = 0; i < this->getARRAY().size(); i++)
            {
                if (this->array[i] == MAX_INT_JSON)
                {
                    this->array[i] = value.integer;
                    return *this;
                }
            }
        }
        // change the preexisting
        for (int i = 0; i < this->dataHead.size(); i++)
        {

            if (this->dataHead[i].laterErase == true)
            {

                edit(this->dataHead[i], value);
                if (this->dataHead.back().getNAME() == "")
                {
                    this->dataHead.pop_back();
                }
                cleanFROMflags(*this);
                return *this;
            }
            for (int j = 0; j < this->dataHead[i].dataHead.size(); j++)
            {

                if (this->dataHead[i].dataHead[j].laterErase == true)
                {

                    edit(this->dataHead[i].dataHead[j], value);
                    if (this->dataHead.back().getNAME() == "")
                    {
                        this->dataHead.pop_back();
                    }
                    cleanFROMflags(*this);
                    return *this;
                }
            }
        }

        for (int i = 0; i < this->dataHead.size(); i++)
        {

            if (this->dataHead[i].hd == true)
            {

                edit(this->dataHead[i], value);
                cleanFROMflags(*this);
                return *this;
              
            }
            for (int j = 0; j < this->dataHead[i].dataHead.size(); j++)
            {

                if (this->dataHead[i].dataHead[j].hd == true)
                {

                    edit(this->dataHead[i].dataHead[j], value);
                    cleanFROMflags(*this);
                    return *this;
                }
            }
        }
        edit(*this, value);
        cleanFROMflags(*this);
        return *this;
    }
    myType &operator*=(myType *value)
    {
        cout << "the other ";
        printr(value, this)

            if (this->wh == 5)
        {
            for (int i = 0; i < this->getARRAY().size(); i++)
            {
                if (this->array[i] == MAX_INT_JSON)
                {
                    this->array[i] = value->integer;
                    return *this;
                }
            }
        }

        for (int i = 0; i < this->dataHead.size(); i++)
        {

            if (this->dataHead[i].laterErase == true)
            {

                edit(this->dataHead[i], *value);
                if (this->dataHead.back().getNAME() == "")
                {
                    this->dataHead.pop_back();
                }
                cleanFROMflags(*this);
                return *this;
            }
            for (int j = 0; j < this->dataHead[i].dataHead.size(); j++)
            {

                if (this->dataHead[i].dataHead[j].laterErase == true)
                {

                    edit(this->dataHead[i].dataHead[j], *value);
                    if (this->dataHead.back().getNAME() == "")
                    {
                        this->dataHead.pop_back();
                    }
                    cleanFROMflags(*this);
                    return *this;
                }
            }
        }

        for (int i = 0; i < this->dataHead.size(); i++)
        {

            if (this->dataHead[i].hd == true)
            {

                edit(this->dataHead[i], *value);
                cleanFROMflags(*this);
                return *this;
                
            }
            for (int j = 0; j < this->dataHead[i].dataHead.size(); j++)
            {

                if (this->dataHead[i].dataHead[j].hd == true)
                {

                    edit(this->dataHead[i].dataHead[j], *value);
                    cleanFROMflags(*this);
                    return *this;
                }
            }
        }

        edit(*this, *value);
        if (this->dataHead.back().getNAME() == "")
        {
            this->dataHead.pop_back();
        }
        cleanFROMflags(*this);
        return *this;
    }

    myType &operator%=(myType value)
    {
        printr(value, this)

            if (this->wh == 5)
        {
            for (int i = 0; i < this->getARRAY().size(); i++)
            {
                if (this->array[i] == MAX_INT_JSON)
                {

                    this->array[i] = value.integer;
                    return *this;
                }
            }
        }
        for (int i = 0; i < this->dataHead.size(); i++)
        {
            for (int j = 0; j < this->dataHead[i].dataHead.size(); j++)
            {
                if (this->dataHead[i].dataHead[j].hd == true)
                {
                    this->dataHead[i].dataHead[j].hd = false;

                    if (this->getINTEGER() != MAX_INT_JSON && value.getINTEGER() != MAX_INT_JSON)
                    {
                        this->dataHead[i].dataHead[j].getARRAY().push_back(this->getINTEGER());
                        this->dataHead[i].dataHead[j].getARRAY().push_back(value.getINTEGER());
                    }
                    if (value.wh == 1)
                    {
                        if (value.getNAME() != "")
                        {

                            this->dataHead[i].dataHead[j].dataHead.push_back(value);

                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setNAME(value.getNAME());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setSTRING(value.getSTRING());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setWHICH(value.getWHICH());
                            this->dataHead[i].dataHead[j].setWHICH(6);
                        }
                        else
                        {
                            if (value.getNAME() != "")
                            {

                                this->dataHead[i].dataHead[j].dataHead.push_back(value);
                            }
                            else
                            {
                                this->dataHead[i].dataHead[j].setSTRING(value.name);
                                this->dataHead[i].dataHead[j].setWHICH(value.wh);
                            }
                        }
                    }
                    else if (value.wh == 2)
                    {
                        if (value.getNAME() != "")
                        {

                            this->dataHead[i].dataHead[j].dataHead.push_back(value);
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setNAME(value.getNAME());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setINTEGER(value.getINTEGER());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setWHICH(value.getWHICH());
                            this->dataHead[i].dataHead[j].setWHICH(6);
                        }
                        else
                        {
                            this->dataHead[i].dataHead[j].setINTEGER(value.integer);
                            this->dataHead[i].dataHead[j].setWHICH(value.wh);
                        }
                    }
                    else if (value.wh == 3)
                    {
                        if (value.getNAME() != "")
                        {

                            this->dataHead[i].dataHead[j].dataHead.push_back(value);
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setNAME(value.getNAME());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setINTEGER(value.getINTEGER());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setWHICH(value.getWHICH());
                            this->dataHead[i].dataHead[j].setWHICH(6);
                        }
                        else
                        {
                            this->dataHead[i].dataHead[j].setINTEGER(value.integer);
                            this->dataHead[i].dataHead[j].setWHICH(value.wh);
                        }
                    }
                    else if (value.wh == 4)
                    {
                        if (value.getNAME() != "")
                        {

                            this->dataHead[i].dataHead[j].dataHead.push_back(value);
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setNAME(value.getNAME());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setINTEGER(value.getINTEGER());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setBOOLEAN(value.getBOOLEAN());
                            this->dataHead[i].dataHead[j].setWHICH(6);
                        }
                        else
                        {
                            this->dataHead[i].dataHead[j].setBOOLEAN(value.boolean);
                            this->dataHead[i].dataHead[j].setWHICH(value.wh);
                        }
                    }
                    else if (value.wh == 5)
                    {
                        for (int i = 0; i < this->dataHead[i].dataHead[j].getARRAY().size(); i++)
                        {
                            if (this->dataHead[i].dataHead[j].array[i] == MAX_INT_JSON)
                            {
                                this->dataHead[i].dataHead[j].array[i] = value.integer;
                            }
                        }
                    }
                    else if (value.wh == 6 || value.wh == 7)
                    {
                        if (value.getNAME() != "")
                        {

                            this->dataHead[i].dataHead[j].dataHead.push_back(value);
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setNAME(value.getNAME());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setINTEGER(value.getINTEGER());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setWHICH(value.getWHICH());
                            this->dataHead[i].dataHead[j].setWHICH(6);
                        }
                        else
                        {
                            this->dataHead[i].dataHead[j].addHEADOFDATA(value);
                            this->dataHead[i].dataHead[j].setWHICH(value.wh);
                        }
                    }
                    else
                    {
                        cout << "wh = " << wh << endl;
                    }
                    this->dataHead.pop_back();
                    cleanFROMflags(*this);
                    return *this;
                }
            }
        }

        if (this->getINTEGER() != MAX_INT_JSON && value.getINTEGER() != MAX_INT_JSON)
        {
            this->getARRAY().push_back(this->getINTEGER());
            this->getARRAY().push_back(value.getINTEGER());
        }
        if (value.wh == 1)
        {
            this->array.push_back(value.integer);
            this->setSTRING(value.name);
            this->setWHICH(value.wh);
        }
        else if (value.wh == 2)
        {
            this->array.push_back(value.integer);
            
        }
        else if (value.wh == 3)
        {
            this->setINTEGER(value.integer);
            this->setWHICH(value.wh);
        }
        else if (value.wh == 4)
        {
            this->setBOOLEAN(value.boolean);
            this->setWHICH(value.wh);
        }
        else if (value.wh == 6)
        {
            this->addHEADOFDATA(value);
            this->setWHICH(value.wh);
        }
        else if (value.wh == 7)
        {
            this->addHEADOFDATA(value);
            this->setWHICH(6);
        }
        else if (value.wh == 5)
        {

            for (int i = 0; i < this->getARRAY().size(); i++)
            {
                if (this->array[i] == MAX_INT_JSON)
                {
                    this->array[i] = value.integer;
                }
            }
        }
        else
        {
            cout << "wh = " << wh << endl;
        }
        cleanFROMflags(*this);
        return *this;
    }
    myType &operator%=(myType *value)
    {
        printr(value, this)

            for (int i = 0; i < this->dataHead.size(); i++)
        {
            for (int j = 0; j < this->dataHead[i].dataHead.size(); j++)
            {
                if (this->dataHead[i].dataHead[j].hd == true)
                {
                    this->dataHead[i].dataHead[j].hd = false;

                    if (this->getINTEGER() != MAX_INT_JSON && value->getINTEGER() != MAX_INT_JSON)
                    {
                        this->dataHead[i].dataHead[j].getARRAY().push_back(this->getINTEGER());
                        this->dataHead[i].dataHead[j].getARRAY().push_back(value->getINTEGER());
                    }
                    if (value->wh == 1)
                    {
                        if (value->getNAME() != "")
                        {

                            this->dataHead[i].dataHead[j].dataHead.push_back(value);

                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setNAME(value->getNAME());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setSTRING(value->getSTRING());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setWHICH(value->getWHICH());
                            this->dataHead[i].dataHead[j].setWHICH(6);
                        }
                        else
                        {
                            if (value->getNAME() != "")
                            {

                                this->dataHead[i].dataHead[j].dataHead.push_back(value);
                            }
                            else
                            {
                                this->dataHead[i].dataHead[j].setSTRING(value->name);
                                this->dataHead[i].dataHead[j].setWHICH(value->wh);
                            }
                        }
                    }
                    else if (value->wh == 2)
                    {
                        if (value->getNAME() != "")
                        {

                            this->dataHead[i].dataHead[j].dataHead.push_back(value);
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setNAME(value->getNAME());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setINTEGER(value->getINTEGER());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setWHICH(value->getWHICH());
                            this->dataHead[i].dataHead[j].setWHICH(6);
                        }
                        else
                        {
                            this->dataHead[i].dataHead[j].setINTEGER(value->integer);
                            this->dataHead[i].dataHead[j].setWHICH(value->wh);
                        }
                    }
                    else if (value->wh == 3)
                    {
                        if (value->getNAME() != "")
                        {

                            this->dataHead[i].dataHead[j].dataHead.push_back(value);
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setNAME(value->getNAME());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setINTEGER(value->getINTEGER());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setWHICH(value->getWHICH());
                            this->dataHead[i].dataHead[j].setWHICH(6);
                        }
                        else
                        {
                            this->dataHead[i].dataHead[j].setINTEGER(value->integer);
                            this->dataHead[i].dataHead[j].setWHICH(value->wh);
                        }
                    }
                    else if (value->wh == 4)
                    {
                        if (value->getNAME() != "")
                        {

                            this->dataHead[i].dataHead[j].dataHead.push_back(value);
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setNAME(value->getNAME());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setINTEGER(value->getINTEGER());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setBOOLEAN(value->getBOOLEAN());
                            this->dataHead[i].dataHead[j].setWHICH(6);
                        }
                        else
                        {
                            this->dataHead[i].dataHead[j].setBOOLEAN(value->boolean);
                            this->dataHead[i].dataHead[j].setWHICH(value->wh);
                        }
                    }
                    else if (value->wh == 5)
                    {
                        for (int i = 0; i < this->dataHead[i].dataHead[j].getARRAY().size(); i++)
                        {
                            if (this->dataHead[i].dataHead[j].array[i] == MAX_INT_JSON)
                            {
                                this->dataHead[i].dataHead[j].array[i] = value->integer;
                            }
                        }
                    }
                    else if (value->wh == 6 || value->wh == 7)
                    {
                        if (value->getNAME() != "")
                        {

                            this->dataHead[i].dataHead[j].dataHead.push_back(value);
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setNAME(value->getNAME());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setINTEGER(value->getINTEGER());
                            this->dataHead[i].dataHead[j].dataHead[this->dataHead[i].dataHead[j].dataHead.size() - 1].setWHICH(value->getWHICH());
                            this->dataHead[i].dataHead[j].setWHICH(6);
                        }
                        else
                        {
                            this->dataHead[i].dataHead[j].addHEADOFDATA(value);
                            this->dataHead[i].dataHead[j].setWHICH(value->wh);
                        }
                    }
                    else
                    {
                        cout << "wh = " << wh << endl;
                    }
                    this->dataHead.pop_back();
                    cleanFROMflags(*this);
                    return *this;
                }
            }
        }
        if (this->getINTEGER() != MAX_INT_JSON && value->getINTEGER() != MAX_INT_JSON)
        {
            this->getARRAY().push_back(this->getINTEGER());
            this->getARRAY().push_back(value->getINTEGER());
        }
        if (value->wh == 1)
        {
            this->setSTRING(value->name);
            this->setWHICH(value->wh);
        }
        else if (value->wh == 2)
        {
            this->setINTEGER(value->integer);
            this->setWHICH(value->wh);
        }
        else if (value->wh == 3)
        {
            this->setINTEGER(value->integer);
            this->setWHICH(value->wh);
        }
        else if (value->wh == 4)
        {
            this->setBOOLEAN(value->boolean);
            this->setWHICH(value->wh);
        }
        else if (value->wh == 6)
        {
            this->addHEADOFDATA(value);
            this->setWHICH(value->wh);
        }
        else if (value->wh == 7)
        {
            this->addHEADOFDATA(value);
            this->setWHICH(6);
        }
        else if (value->wh == 5)
        {
            for (int i = 0; i < this->getARRAY().size(); i++)
            {
                if (this->array[i] == MAX_INT_JSON)
                {
                    this->array[i] = value->integer;
                }
            }
        }
        else
        {
            cout << "wh = " << wh << endl;
        }

        cleanFROMflags(*this);
        return *this;
    }

    myType operator/=(myType &value)
    {
        printr(value, this) // ERASE

            myType tmp;

        if (value.laterDelete == true)
        { // Whole Erase
            value.clear();
        }
        else
        { 

            for (int i = 0; i < value.dataHead.size(); i++)
            {
                if (value.dataHead[i].laterErase == true)
                {

                    value.dataHead[i].clear();
                    cleanFROMflags(value);
                    return *this;
                }
                tmp /= value.dataHead[i];
            }
        }

        cleanFROMflags(value);
        return *this;
    }
    myType operator/=(myType *value)
    {
        printr(value, this) // ERASE

            myType tmp;

        if (value->laterErase == true)
        { // Whole Erase
            value->clear();
        }
        else
        { 

            for (int i = 0; i < value->dataHead.size(); i++)
            {
                if (value->dataHead[i].laterErase == true)
                {

                    value->dataHead[i].clear();
                    cleanFROMflags(*value);
                    return *this;
                }
                tmp /= value->dataHead[i];
            }
        }

        cleanFROMflags(*value);
        return *this;
    }

    // for arithmetic calculation
    myType &operator+(myType value)
    {
        printr(value, this)

            if (this->getNAME() != "" && this->getSTRING() != "")
        { // objects of one variable

            myType created;

            if (this->getWHICH() == 1 && this->getSTRING() != "")
            { // strings
                created.addHEADOFDATA(*this);
                this->clear();
                this->addHEADOFDATA(created.getHEAD()[0]);
                this->addHEADOFDATA(value);
                this->setWHICH(6);
            }
            else if (this->getWHICH() == 2 && this->getINTEGER() != MAX_INT_JSON)
            { // integer
                created.addHEADOFDATA(*this);
                this->clear();
                this->addHEADOFDATA(created.getHEAD()[0]);
                this->addHEADOFDATA(value);
                this->setWHICH(6);
            }
            else if (this->getWHICH() == 3 && this->getINTEGER() != MAX_INT_JSON)
            { // integer
                created.addHEADOFDATA(*this);
                this->clear();
                this->addHEADOFDATA(created.getHEAD()[0]);
                this->addHEADOFDATA(value);
                this->setWHICH(6);
            }
            else if (this->getWHICH() == 5 && !this->getARRAY().empty())
            { // array
                created.addHEADOFDATA(*this);
                this->clear();
                this->addHEADOFDATA(created.getHEAD()[0]);
                this->addHEADOFDATA(value);
                this->setWHICH(6);
            }
            else if ((this->getWHICH() == 6 || this->getWHICH() == 7) && !this->getHEAD().empty())
            { // object array
                created.addHEADOFDATA(*this);
                this->clear();
                this->addHEADOFDATA(created.getHEAD()[0]);
                this->addHEADOFDATA(value);
                this->setWHICH(6);
            }

            return *this;
        }
        else if (this->getWHICH() == 1 && value.getWHICH() == 1)
        { // strings
            this->setSTRING(this->getNAME() + value.getNAME());
            this->setNAME(this->getNAME() + value.getNAME());
        }
        else if (this->getWHICH() == 2 && value.getWHICH() == 2)
        { // numbers
            this->setINTEGER(this->getINTEGER() + value.getINTEGER());
        }
        else if (this->getWHICH() == 4 && value.getWHICH() == 4)
        { // boolean
            this->setBOOLEAN(this->getBOOLEAN() + value.getBOOLEAN());
        }
        else if (this->getWHICH() == 5 && value.getWHICH() == 5)
        { // arrays

            for (int i = 0; i < value.getARRAY().size(); i++)
            {
                this->array.push_back(value.getARRAY()[i]);
            }
        }
        else if (this->getWHICH() == 6 && value.getWHICH() == 6)
        {
            for (int i = 0; i < value.getHEAD().size(); i++)
            {
                this->addHEADOFDATA(value.getHEAD()[i]);
            }
        }
        else if (this->getWHICH() == 7 && value.getWHICH() == 7)
        {

            for (int i = 0; i < value.getHEAD().size(); i++)
            {
                this->addHEADOFDATA(value.getHEAD()[i]);
            }
        }

        return *this;
    }
    myType &operator+(myType *value)
    {
        printr(value, this)

            if (this->getNAME() != "" && this->getSTRING() != "")
        { // objects of one variable

            myType created;

            if (this->getWHICH() == 1 && this->getSTRING() != "")
            { // strings
                created.addHEADOFDATA(*this);
                this->clear();
                this->addHEADOFDATA(created.getHEAD()[0]);
                this->addHEADOFDATA(value);
                this->setWHICH(6);
            }
            else if (this->getWHICH() == 2 && this->getINTEGER() != MAX_INT_JSON)
            { // integer
                created.addHEADOFDATA(*this);
                this->clear();
                this->addHEADOFDATA(created.getHEAD()[0]);
                this->addHEADOFDATA(value);
                this->setWHICH(6);
            }
            else if (this->getWHICH() == 3 && this->getINTEGER() != MAX_INT_JSON)
            { // integer
                created.addHEADOFDATA(*this);
                this->clear();
                this->addHEADOFDATA(created.getHEAD()[0]);
                this->addHEADOFDATA(value);
                this->setWHICH(6);
            }
            else if (this->getWHICH() == 5 && !this->getARRAY().empty())
            { // array of ints
                created.addHEADOFDATA(*this);
                this->clear();
                this->addHEADOFDATA(created.getHEAD()[0]);
                this->addHEADOFDATA(value);
                this->setWHICH(6);
            }
            else if ((this->getWHICH() == 6 || this->getWHICH() == 7) && !this->getHEAD().empty())
            { // array of objects
                created.addHEADOFDATA(*this);
                this->clear();
                this->addHEADOFDATA(created.getHEAD()[0]);
                this->addHEADOFDATA(value);
                this->setWHICH(6);
            }

            return *this;
        }
        else if (this->getWHICH() == 1 && value->getWHICH() == 1)
        { // strings
            this->setSTRING(this->getNAME() + value->getNAME());
            this->setNAME(this->getNAME() + value->getNAME());
        }
        else if (this->getWHICH() == 2 && value->getWHICH() == 2)
        { // numbers
            this->setINTEGER(this->getINTEGER() + value->getINTEGER());
        }
        else if (this->getWHICH() == 4 && value->getWHICH() == 4)
        { // boolean
            this->setBOOLEAN(this->getBOOLEAN() + value->getBOOLEAN());
        }
        else if (this->getWHICH() == 5 && value->getWHICH() == 5)
        { // arrays

            for (int i = 0; i < value->getARRAY().size(); i++)
            {
                this->array.push_back(value->getARRAY()[i]);
            }
        }
        else if (this->getWHICH() == 6 && value->getWHICH() == 6)
        {
            for (int i = 0; i < value->getHEAD().size(); i++)
            {
                this->addHEADOFDATA(value->getHEAD()[i]);
            }
        }
        else if (this->getWHICH() == 7 && value->getWHICH() == 7)
        {
            for (int i = 0; i < value->getHEAD().size(); i++)
            {
                this->addHEADOFDATA(value->getHEAD()[i]);
            }
        }

        return *this;
    }

    myType &operator-(myType value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value.getWHICH() == 2 || value.getWHICH() == 3))
        { // numbers
            this->setINTEGER(this->getINTEGER() - value.getINTEGER());
        }

        return *this;
    }
    myType &operator-(myType *value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value->getWHICH() == 2 || value->getWHICH() == 3))
        { // numbers
            this->setINTEGER(this->getINTEGER() - value->getINTEGER());
        }

        return *this;
    }

    myType &operator*(myType value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value.getWHICH() == 2 || value.getWHICH() == 3))
        { // numbers
            this->setINTEGER(this->getINTEGER() * value.getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER(this->dataHead[i].integer * value.integer);
                    return *returner;
                }
            }
        }

        return *this;
    }
    myType &operator*(myType *value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value->getWHICH() == 2 || value->getWHICH() == 3))
        { // numbers
            this->setINTEGER(this->getINTEGER() * value->getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER(this->dataHead[i].integer * value->integer);
                    return *returner;
                }
            }
        }

        return *this;
    }

    myType &operator/(myType value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value.getWHICH() == 2 || value.getWHICH() == 3))
        { // numbers
            this->setINTEGER(this->getINTEGER() / value.getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER(this->dataHead[i].integer / value.integer);
                    return *returner;
                }
            }
        }

        return *this;
    }
    myType &operator/(myType *value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value->getWHICH() == 2 || value->getWHICH() == 3))
        { // numbers
            this->setINTEGER(this->getINTEGER() / value->getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER(this->dataHead[i].integer / value->integer);
                    return *returner;
                }
            }
        }

        return *this;
    }

    myType &operator%(myType value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value.getWHICH() == 2 || value.getWHICH() == 3))
        { // numbers
            this->setINTEGER((int)this->getINTEGER() % (int)value.getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER((int)this->dataHead[i].integer % (int)value.integer);
                    return *returner;
                }
            }
        }

        return *this;
    }
    myType &operator%(myType *value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value->getWHICH() == 2 || value->getWHICH() == 3))
        { // numbers
            this->setINTEGER((int)this->getINTEGER() % (int)value->getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER((int)this->dataHead[i].integer % (int)value->integer);
                    return *returner;
                }
            }
        }

        return *this;
    }

    myType &operator>(myType value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value.getWHICH() == 2 || value.getWHICH() == 3))
        { // numbers
            this->setINTEGER((int)this->getINTEGER() > (int)value.getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER((int)this->dataHead[i].integer > (int)value.integer);
                    return *returner;
                }
            }
        }

        return *this;
    }
    myType &operator>(myType *value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value->getWHICH() == 2 || value->getWHICH() == 3))
        { // numbers
            this->setINTEGER((int)this->getINTEGER() > (int)value->getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER((int)this->dataHead[i].integer > (int)value->integer);
                    return *returner;
                }
            }
        }

        return *this;
    }

    myType &operator>=(myType value)
    {
        printr(value, this);

        if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
            (value.getWHICH() == 2 || value.getWHICH() == 3))
        { // numbers
            this->setINTEGER((int)this->getINTEGER() >= (int)value.getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER((int)this->dataHead[i].integer >= (int)value.integer);
                    return *returner;
                }
            }
        }

        return *this;
    }
    myType &operator>=(myType *value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value->getWHICH() == 2 || value->getWHICH() == 3))
        { // numbers
            this->setINTEGER((int)this->getINTEGER() >= (int)value->getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER((int)this->dataHead[i].integer >= (int)value->integer);
                    return *returner;
                }
            }
        }

        return *this;
    }

    myType &operator<(myType value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value.getWHICH() == 2 || value.getWHICH() == 3))
        { // numbers
            this->setINTEGER((int)this->getINTEGER() < (int)value.getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER((int)this->dataHead[i].integer < (int)value.integer);
                    return *returner;
                }
            }
        }

        return *this;
    }
    myType &operator<(myType *value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value->getWHICH() == 2 || value->getWHICH() == 3))
        { // numbers
            this->setINTEGER((int)this->getINTEGER() < (int)value->getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER((int)this->dataHead[i].integer < (int)value->integer);
                    return *returner;
                }
            }
        }

        return *this;
    }

    myType &operator<=(myType value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value.getWHICH() == 2 || value.getWHICH() == 3))
        { // numbers
            this->setINTEGER((int)this->getINTEGER() <= (int)value.getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER((int)this->dataHead[i].integer <= (int)value.integer);
                    return *returner;
                }
            }
        }

        return *this;
    }
    myType &operator<=(myType *value)
    {
        printr(value, this)

            if ((this->getWHICH() == 2 || this->getWHICH() == 3) &&
                (value->getWHICH() == 2 || value->getWHICH() == 3))
        { // numbers
            this->setINTEGER((int)this->getINTEGER() <= (int)value->getINTEGER());
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {
                if (this->dataHead[i].laterErase == true)
                {
                    this->dataHead[i].laterErase = false;
                    myType *returner = new myType(5);
                    returner->setINTEGER((int)this->dataHead[i].integer <= (int)value->integer);
                    return *returner;
                }
            }
        }

        return *this;
    }

    myType operator&&(myType value)
    {
        printr(value, this)

            if (this->getWHICH() == 4 && value.getWHICH() == 4)
        { // boolean
            if (this->getBOOLEAN() && value.getBOOLEAN())
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        else
        {
            return false;
        }
    }
    myType operator&&(myType *value)
    {
        printr(value, this)

            if (this->getWHICH() == 4 && value->getWHICH() == 4)
        { // boolean
            if (this->getBOOLEAN() || value->getBOOLEAN())
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        else
        {
            return false;
        }
    }

    myType operator||(myType value)
    {
        printr(value, this)

            if (this->getWHICH() == 4 && value.getWHICH() == 4)
        { // boolean
            if (this->getBOOLEAN() || value.getBOOLEAN())
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        else
        {
            return false;
        }
    }
    myType operator||(myType *value)
    {
        printr(value, this)

            if (this->getWHICH() == 4 && value->getWHICH() == 4)
        { // boolean
            if (this->getBOOLEAN() || value->getBOOLEAN())
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        else
        {
            return false;
        }
    }

    myType operator!()
    {
        printr("EMPTY", this)

            if (this->getWHICH() == 4)
        { // boolean
            return !this->getBOOLEAN();
        }
        return false;
    }

    const bool &operator==(myType value)
    {
        printr(value, this)

            if (this->getNAME() != "")
        { // objects of one variable

            myType created;

            if (this->getWHICH() == 1 && this->getSTRING() != "")
            { // strings
                if (this->getNAME() == value.getNAME())
                {
                    if (this->getSTRING() == value.getSTRING())
                    {
                        return al;
                    }
                }
                return ps;
            }
            else if (this->getWHICH() == 2 && this->getINTEGER() != MAX_INT_JSON)
            { // number
                if (this->getNAME() == value.getNAME())
                {
                    if (this->getINTEGER() == value.getINTEGER())
                    {
                        return al;
                    }
                }
                return ps;
            }
            else if (this->getWHICH() == 3 && this->getINTEGER() != MAX_INT_JSON)
            { // number
                if (this->getNAME() == value.getNAME())
                {
                    if (this->getINTEGER() == value.getINTEGER())
                    {
                        return al;
                    }
                }
                return ps;
            }
            else if (this->getWHICH() == 5 && !this->getARRAY().empty())
            { // array of ints
                if (this->array.size() == value.array.size())
                {
                    for (int i = 0; i < value.array.size(); i++)
                    {
                        if (this->array[i] != value.array[i])
                        {
                            return ps;
                        }
                    }
                    return al;
                }
                else
                {
                    return ps;
                }
            }
            else if ((this->getWHICH() == 6 || this->getWHICH() == 7) &&
                     !this->getHEAD().empty())
            { // array of objects
                if (this->getHEAD().size() == value.getHEAD().size())
                {
                    for (int i = 0; i < value.getHEAD().size(); i++)
                    {
                        if (this->getHEAD()[i] != value.getHEAD()[i])
                        {
                            return ps;
                        }
                    }
                    return al;
                }
                else
                {
                    return ps;
                }
            }

            return ps;
        }
        else if (this->getWHICH() == 1 && value.getWHICH() == 1)
        { 

            if (this->getNAME() == value.getNAME())
            {
                if (this->getSTRING() == value.getSTRING())
                {
                    return al;
                }
            }
            return ps;
        }
        else if ((this->getWHICH() == 2 || this->getWHICH() == 3) && (value.getWHICH() == 2 || value.getWHICH() == 3))
        { // numbers

            if (this->getNAME() == value.getNAME())
            {
                if (this->getINTEGER() == value.getINTEGER())
                {
                    return al;
                }
            }
            return ps;
        }
        else if (this->getWHICH() == 4 && value.getWHICH() == 4)
        { // boolean

            if (this->getNAME() == value.getNAME())
            {
                if (this->getBOOLEAN() == value.getBOOLEAN())
                {
                    return al;
                }
            }
            return ps;
        }
        else if (this->getWHICH() == 5 && value.getWHICH() == 5)
        { // arrays

            if (this->array.size() == value.array.size())
            {
                for (int i = 0; i < value.array.size(); i++)
                {
                    if (this->array[i] != value.array[i])
                    {
                        return ps;
                    }
                }
                return al;
            }
            else
            {
                return ps;
            }
        }
        else if (this->getWHICH() == 6 && value.getWHICH() == 6)
        {
            if (this->getHEAD().size() == value.getHEAD().size())
            {
                for (int i = 0; i < value.getHEAD().size(); i++)
                {
                    if (this->getHEAD()[i] != value.getHEAD()[i])
                    {
                        return ps;
                    }
                }
                return al;
            }
            else
            {
                return ps;
            }
        }
        else if (this->getWHICH() == 7 && value.getWHICH() == 7)
        {
            if (this->getHEAD().size() == value.getHEAD().size())
            {
                for (int i = 0; i < value.getHEAD().size(); i++)
                {
                    if (this->getHEAD()[i] != value.getHEAD()[i])
                    {
                        return ps;
                    }
                }
                return al;
            }
            else
            {
                return ps;
            }
        }
        else
        {
            cout << "the values are diffrent" << endl;
            return ps;
        }
    }
    const bool &operator==(myType *value)
    {
        printr(value, this)

            if (this->getNAME() != "")
        { // objects of one variable

            myType created;

            if (this->getWHICH() == 1 && this->getSTRING() != "")
            { // strings
                if (this->getNAME() == value->getNAME())
                {
                    if (this->getSTRING() == value->getSTRING())
                    {
                        return al;
                    }
                }
                return ps;
            }
            else if (this->getWHICH() == 2 && this->getINTEGER() != MAX_INT_JSON)
            { // numbers
                if (this->getNAME() == value->getNAME())
                {
                    if (this->getINTEGER() == value->getINTEGER())
                    {
                        return al;
                    }
                }
                return ps;
            }
            else if (this->getWHICH() == 3 && this->getINTEGER() != MAX_INT_JSON)
            { // numbers
                if (this->getNAME() == value->getNAME())
                {
                    if (this->getINTEGER() == value->getINTEGER())
                    {
                        return al;
                    }
                }
                return ps;
            }
            else if (this->getWHICH() == 5 && !this->getARRAY().empty())
            { // array of ints
                if (this->array.size() == value->array.size())
                {
                    for (int i = 0; i < value->array.size(); i++)
                    {
                        if (this->array[i] != value->array[i])
                        {
                            return ps;
                        }
                    }
                    return al;
                }
                else
                {
                    return ps;
                }
            }
            else if ((this->getWHICH() == 6 || this->getWHICH() == 7) && !this->getHEAD().empty())
            { // array of objects
                if (this->getHEAD().size() == value->getHEAD().size())
                {
                    for (int i = 0; i < value->getHEAD().size(); i++)
                    {
                        if (this->getHEAD()[i] != value->getHEAD()[i])
                        {
                            return ps;
                        }
                    }
                    return al;
                }
                else
                {
                    return ps;
                }
            }

            return ps;
        }
        else if (this->getWHICH() == 1 && value->getWHICH() == 1)
        { //

            if (this->getNAME() == value->getNAME())
            {
                if (this->getSTRING() == value->getSTRING())
                {
                    return al;
                }
            }
            return ps;
        }
        else if ((this->getWHICH() == 2 || this->getWHICH() == 3) && (value->getWHICH() == 2 || value->getWHICH() == 3))
        { // numbers

            if (this->getNAME() == value->getNAME())
            {
                if (this->getINTEGER() == value->getINTEGER())
                {
                    return al;
                }
            }
            return ps;
        }
        else if (this->getWHICH() == 4 && value->getWHICH() == 4)
        { // boolean

            if (this->getNAME() == value->getNAME())
            {
                if (this->getBOOLEAN() == value->getBOOLEAN())
                {
                    return al;
                }
            }
            return ps;
        }
        else if (this->getWHICH() == 5 && value->getWHICH() == 5)
        { // arrays

            if (this->array.size() == value->array.size())
            {
                for (int i = 0; i < value->array.size(); i++)
                {
                    if (this->array[i] != value->array[i])
                    {
                        return ps;
                    }
                }
                return al;
            }
            else
            {
                return ps;
            }
        }
        else if (this->getWHICH() == 6 && value->getWHICH() == 6)
        {
            if (this->getHEAD().size() == value->getHEAD().size())
            {
                for (int i = 0; i < value->getHEAD().size(); i++)
                {
                    if (this->getHEAD()[i] != value->getHEAD()[i])
                    {
                        return ps;
                    }
                }
                return al;
            }
            else
            {
                return ps;
            }
        }
        else if (this->getWHICH() == 7 && value->getWHICH() == 7)
        {
            if (this->getHEAD().size() == value->getHEAD().size())
            {
                for (int i = 0; i < value->getHEAD().size(); i++)
                {
                    if (this->getHEAD()[i] != value->getHEAD()[i])
                    {
                        return ps;
                    }
                }
                return al;
            }
            else
            {
                return ps;
            }
        }
        else
        {
            cout << "the values are diffrent" << endl;
            return ps;
        }
    }

    const bool &operator!=(myType value)
    {
        printr(value, this)

            if (this->getNAME() != "")
        { // objects of one variable

            myType created;

            if (this->getWHICH() == 1 && this->getSTRING() != "")
            { // strings
                if (this->getNAME() == value.getNAME())
                {
                    if (this->getSTRING() == value.getSTRING())
                    {
                        return ps;
                    }
                }
                return al;
            }
            else if (this->getWHICH() == 2 && this->getINTEGER() != MAX_INT_JSON)
            { // integers
                if (this->getNAME() == value.getNAME())
                {
                    if (this->getINTEGER() == value.getINTEGER())
                    {
                        return ps;
                    }
                }
                return al;
            }
            else if (this->getWHICH() == 3 && this->getINTEGER() != MAX_INT_JSON)
            { // integers
                if (this->getNAME() == value.getNAME())
                {
                    if (this->getINTEGER() == value.getINTEGER())
                    {
                        return ps;
                    }
                }
                return al;
            }
            else if (this->getWHICH() == 5 && !this->getARRAY().empty())
            { // array of ints
                if (this->array.size() == value.array.size())
                {
                    for (int i = 0; i < value.array.size(); i++)
                    {
                        if (this->array[i] != value.array[i])
                        {
                            return al;
                        }
                    }
                    return ps;
                }
                else
                {
                    return al;
                }
            }
            else if ((this->getWHICH() == 6 || this->getWHICH() == 7) &&
                     !this->getHEAD().empty())
            { // array of objects
                if (this->getHEAD().size() == value.getHEAD().size())
                {
                    for (int i = 0; i < value.getHEAD().size(); i++)
                    {
                        if (this->getHEAD()[i] != value.getHEAD()[i])
                        {
                            return al;
                        }
                    }
                    return ps;
                }
                else
                {
                    return al;
                }
            }

            return ps;
        }
        else if (this->getWHICH() == 1 && value.getWHICH() == 1)
        { // strings

            if (this->getNAME() != value.getNAME())
            {
                if (this->getSTRING() != value.getSTRING())
                {
                    return al;
                }
            }
            return ps;
        }
        else if ((this->getWHICH() == 2 || this->getWHICH() == 3) && (value.getWHICH() == 2 || value.getWHICH() == 3))
        { // numbers

            if (this->getNAME() == value.getNAME())
            {
                if (this->getINTEGER() == value.getINTEGER())
                {
                    return al;
                }
            }
            return ps;
        }
        else if (this->getWHICH() == 4 && value.getWHICH() == 4)
        { // boolean

            if (this->getNAME() == value.getNAME())
            {
                if (this->getBOOLEAN() == value.getBOOLEAN())
                {
                    return al;
                }
            }
            return ps;
        }
        else if (this->getWHICH() == 5 && value.getWHICH() == 5)
        { // arrays

            if (this->array.size() == value.array.size())
            {
                for (int i = 0; i < value.array.size(); i++)
                {
                    if (this->array[i] != value.array[i])
                    {
                        return al;
                    }
                }
                return ps;
            }
            else
            {
                return al;
            }
        }
        else if (this->getWHICH() == 6 && value.getWHICH() == 6)
        {
            if (this->getHEAD().size() == value.getHEAD().size())
            {
                for (int i = 0; i < value.getHEAD().size(); i++)
                {
                    if (this->getHEAD()[i] == value.getHEAD()[i])
                    {
                        return al;
                    }
                }
                return ps;
            }
            else
            {
                return al;
            }
        }
        else if (this->getWHICH() == 7 && value.getWHICH() == 7)
        {
            if (this->getHEAD().size() == value.getHEAD().size())
            {
                for (int i = 0; i < value.getHEAD().size(); i++)
                {
                    if (this->getHEAD()[i] == value.getHEAD()[i])
                    {
                        return al;
                    }
                }
                return ps;
            }
            else
            {
                return al;
            }
        }
        else
        {
            cout << "the values are diffrent" << endl;
            return ps;
        }
    }
    const bool &operator!=(myType *value)
    {
        printr(value, this)

            if (this->getNAME() != "")
        { // objects of one variable

            myType created;

            if (this->getWHICH() == 1 && this->getSTRING() != "")
            { // strings
                if (this->getNAME() == value->getNAME())
                {
                    if (this->getSTRING() == value->getSTRING())
                    {
                        return ps;
                    }
                }
                return al;
            }
            else if (this->getWHICH() == 2 && this->getINTEGER() != MAX_INT_JSON)
            { // integers
                if (this->getNAME() == value->getNAME())
                {
                    if (this->getINTEGER() == value->getINTEGER())
                    {
                        return ps;
                    }
                }
                return al;
            }
            else if (this->getWHICH() == 3 && this->getINTEGER() != MAX_INT_JSON)
            { // integers
                if (this->getNAME() == value->getNAME())
                {
                    if (this->getINTEGER() == value->getINTEGER())
                    {
                        return ps;
                    }
                }
                return al;
            }
            else if (this->getWHICH() == 5 && !this->getARRAY().empty())
            { // array of ints
                if (this->array.size() == value->array.size())
                {
                    for (int i = 0; i < value->array.size(); i++)
                    {
                        if (this->array[i] != value->array[i])
                        {
                            return al;
                        }
                    }
                    return ps;
                }
                else
                {
                    return al;
                }
            }
            else if ((this->getWHICH() == 6 || this->getWHICH() == 7) &&
                     !this->getHEAD().empty())
            { // array of objects
                if (this->getHEAD().size() == value->getHEAD().size())
                {
                    for (int i = 0; i < value->getHEAD().size(); i++)
                    {
                        if (this->getHEAD()[i] != value->getHEAD()[i])
                        {
                            return al;
                        }
                    }
                    return ps;
                }
                else
                {
                    return al;
                }
            }

            return ps;
        }
        else if (this->getWHICH() == 1 && value->getWHICH() == 1)
        { // strings

            if (this->getNAME() != value->getNAME())
            {
                if (this->getSTRING() != value->getSTRING())
                {
                    return al;
                }
            }
            return ps;
        }
        else if ((this->getWHICH() == 2 || this->getWHICH() == 3) && (value->getWHICH() == 2 || value->getWHICH() == 3))
        { // numbers

            if (this->getNAME() == value->getNAME())
            {
                if (this->getINTEGER() == value->getINTEGER())
                {
                    return al;
                }
            }
            return ps;
        }
        else if (this->getWHICH() == 4 && value->getWHICH() == 4)
        { // boolean

            if (this->getNAME() == value->getNAME())
            {
                if (this->getBOOLEAN() == value->getBOOLEAN())
                {
                    return al;
                }
            }
            return ps;
        }
        else if (this->getWHICH() == 5 && value->getWHICH() == 5)
        { // array of integers

            if (this->array.size() == value->array.size())
            {
                for (int i = 0; i < value->array.size(); i++)
                {
                    if (this->array[i] != value->array[i])
                    {
                        return al;
                    }
                }
                return ps;
            }
            else
            {
                return al;
            }
        }
        else if (this->getWHICH() == 6 && value->getWHICH() == 6)
        { // array of objects
            if (this->getHEAD().size() == value->getHEAD().size())
            {
                for (int i = 0; i < value->getHEAD().size(); i++)
                {
                    if (this->getHEAD()[i] == value->getHEAD()[i])
                    {
                        return al;
                    }
                }
                return ps;
            }
            else
            {
                return al;
            }
        }
        else if (this->getWHICH() == 7 && value->getWHICH() == 7)
        { // array of objects
            if (this->getHEAD().size() == value->getHEAD().size())
            {
                for (int i = 0; i < value->getHEAD().size(); i++)
                {
                    if (this->getHEAD()[i] == value->getHEAD()[i])
                    {
                        return al;
                    }
                }
                return ps;
            }
            else
            {
                return al;
            }
        }
        else
        {
            cout << "the values are diffrent" << endl;
            return ps;
        }
    }

    void edit(myType &value, myType &input)
    {

        if (input.getINTEGER() != MAX_INT_JSON && value.getINTEGER() != MAX_INT_JSON)
        {
            value.getARRAY().push_back(value.getINTEGER());
            value.getARRAY().push_back(input.getINTEGER());
            return;
        }
        if (value.wh == 8)
        {
            value.addHEADOFDATA(input);
            value.setWHICH(7);
            return;
        }
        if (input.wh == 1)
        {
            value.setSTRING(input.name);
            value.setWHICH(input.wh);
        }
        else if (input.wh == 2)
        {
            value.setINTEGER(input.integer);
            value.setWHICH(input.wh);
        }
        else if (input.wh == 3)
        {
            value.setINTEGER(input.integer);
            value.setWHICH(input.wh);
        }
        else if (input.wh == 4)
        {
            value.setBOOLEAN(input.boolean);
            value.setWHICH(input.wh);
        }
        else if (input.wh == 5)
        {
            for (int i = 0; i < this->getARRAY().size(); i++)
            {
                if (value.array[i] == MAX_INT_JSON)
                {
                    value.array[i] = input.integer;
                }
            }
        }
        else if (input.wh == 6 || input.wh == 7)
        {
            value.addHEADOFDATA(input);
            value.setWHICH(input.wh);
        }
    }
    void cleanFROMflags(myType &value)
    {

        value.isMember = false;
        value.hd = false;
        value.ed = false;
        value.laterErase = false;
        value.laterDelete = true;

        for (int i = 0; i < value.dataHead.size(); i++)
        {
            cleanFROMflags(value.dataHead[i]);
        }
    }

    int SIZE_OF_ME()
    {

        if (this->wh == 5)
        {
            return (int)this->array.size();
        }
        else if (this->wh == 6 || this->wh == 7)
        {
            return (int)this->dataHead.size();
        }
        else
        {
            return false;
        }
    }
    bool IS_EMPTY_ME()
    {
        if (this->wh == 5)
        {
            if (this->array.size() == 0)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        else if (this->wh == 6 || this->wh == 7)
        {
            if (this->dataHead.size() == 0)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        else
        {
            return false;
        }
    }
    bool HAS_KEY_ME(string key)
    {

        if (this->name == key)
        {
            return true;
        }
        else
        {
            for (int i = 0; i < this->dataHead.size(); i++)
            {

                if (this->dataHead[i].name == key)
                {
                    return true;
                }
                else
                {

                    if (this->dataHead[i].wh == 6 || this->dataHead[i].wh == 7)
                    {

                        for (int j = 0; j < this->dataHead[i].dataHead.size(); j++)
                        {

                            if (this->dataHead[i].dataHead[j].HAS_KEY_ME(key))
                            {
                                return this->dataHead[i].dataHead[j].HAS_KEY_ME(key);
                            }
                        }
                    }
                }
            }
        }
        return false;
    }
    string TYPE_OF_ME()
    {

        if (this->wh == 1)
        {
            return "string";
        }
        else if (this->wh == 2 || this->wh == 3)
        {
            return "number";
        }
        else if (this->wh == 4)
        {
            return "boolean";
        }
        else if (this->wh == 5)
        {
            return "array";
        }
        else if (this->wh == 6 || this->wh == 7)
        {
            return "object";
        }
        else
        {
            return "NULL";
        }
    }

    string getNAME()
    {
        return (this->name);
    }
    string getSTRING()
    {
        return (this->str);
    }
    float getINTEGER()
    {
        return (this->integer);
    }
    bool getBOOLEAN()
    {
        return (this->boolean);
    }
    int getWHICH()
    {
        return this->wh;
    }
    int getMEMBER()
    {
        return this->isMember;
    }
    vector<float> getARRAY()
    {
        return this->array;
    }
    vector<myType> getHEAD()
    {
        return this->dataHead;
    }

    void setNAME(string const Name)
    {
        this->name = Name;
    }
    void setSTRING(string const String)
    {
        this->str = String;
    }
    void setINTEGER(float const Integer)
    {
        this->integer = Integer;
    }
    void setBOOLEAN(bool const Boolean)
    {
        this->boolean = Boolean;
    }
    void setWHICH(int Which)
    {
        this->wh = Which;
    }
    void setMEMBER(bool Member)
    {
        this->isMember = Member;
    }
    void setARRAY(vector<float> Array)
    {
        array = Array;
    }
    void addHEADOFDATA(myType data)
    {
        this->dataHead.push_back(data);
    }
    void addHEADOFDATA(myType *data)
    {
        this->dataHead.push_back(data);
    }

    void clearHEAD()
    {
        this->dataHead.clear();
    }
    void clearARRAY()
    {
        this->array.clear();
    }
    void clear()
    {

        this->setNAME("");
        this->setSTRING("");
        this->setINTEGER(MAX_INT_JSON);
        this->setBOOLEAN(false);
        this->clearHEAD();
        this->clearARRAY();
        this->setWHICH(MAX_INT_JSON);

        isMember = false;
        hd = false; //hidden
        ed = false; //edited
        laterErase = false;
        laterDelete = true;
    }

    bool isALLempty()
    {
        if (this->getNAME() == "")
        {
            if (this->getSTRING() == "")
            {
                if (this->getINTEGER() == MAX_INT_JSON)
                {
                    if (this->isARRAYempty())
                    {
                        if (this->dataHead.size() == 0)
                        {
                            return true;
                        }
                    }
                }
            }
        }
        return false;
    }
    bool isARRAYempty()
    {
        if (this->getARRAY().size() == 0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

private:
    int wh = MAX_INT_JSON;

    vector<myType> dataHead;
    vector<float> array;

    string name = "";
    string str = "";
    float integer = MAX_INT_JSON;
    bool boolean;

    bool isMember = false;
    bool hd = false;
    bool ed = false;
    bool laterErase = false;
    bool laterDelete = true;
    bool isM = false;
    int place = -1;
};

#endif 
