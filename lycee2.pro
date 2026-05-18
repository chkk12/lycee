TEMPLATE = app
CONFIG += console c++17
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        cours.cpp \
        enseignant.cpp \
        etudiant.cpp \
        main.cpp \
        personne.cpp \
        ville.cpp

HEADERS += \
    ../lyce/personne.h \
    cours.h \
    enseignant.h \
    etudiant.h \
    personne.h \
    ville.h
