import nltk
from nltk.chat.util import Chat,reflections


pairs=[

    [
        r"Hi|Hello|Hey",
        ["Hello! Welcome this is  PCCOER Chatbot"]

    ],
    [

        r"What is your name ?",
        ["My name is Genx A Chatbot built on Python "]

    ],
    
    
    [
        r"Where is the college located?",
        ["The college is located in Ravet, Pune"]

    ],
    
    [ r"Who is the principal of college?",
     
        ["Dr Harish Tiwari is the principle of college"]


    ],
    
    [
        r"What courses are available ?",
        ["College offers wide range of courses Computer Engineering, Information Technology, Electronics and Telecommunication Engineering, Mechanical Engineering and Civil Engineering"]


    ],

    [
        r"What is the timmings of college ?",
        ["The college timmings is from 9:30 AM to 5:30 PM"]


    ],

    [
        r"Bye|bye",
        ["Goodbye! have a nice day"]


    ]



]


print("PCCOER Chatbot")
chatbot=Chat(pairs,reflections)
chatbot.converse()