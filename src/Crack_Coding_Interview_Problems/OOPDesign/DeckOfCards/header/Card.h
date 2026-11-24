//
// Created by Kirill on 11/24/2026.
//

#ifndef DECKOFCARDS_CARD_H
#define DECKOFCARDS_CARD_H

#include "Suit.h"

class  Card
{

public:
    Card();
    Card(int value, Suit suit);
    virtual ~Card() = default;

    // getters
    Suit getSuit() const;
    int getFaceValue() const;
    bool isAvailable() const;
    virtual int getValue() const = 0;

    // setters
    void markUnavailable();
    void markAvailable();


protected:
    int faceValue;
    Suit suit;
    bool available;
};


#endif //DECKOFCARDS_CARD_H