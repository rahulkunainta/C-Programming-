#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

#define MAX_WORDS 10
#define MAX_WORD_LENGTH 20
#define MAX_TRIES 6

char *words[MAX_WORDS] = {"hello", "world", "hangman", "computer", "programming", "apple", "banana", "orange", "keyboard", "cat"};

int main()
{
    srand(time(NULL));
    char word[MAX_WORD_LENGTH];
    char guess[MAX_WORD_LENGTH];
    int wordLength, triesLeft = MAX_TRIES, i, correctGuess;
    char letter;
    int guessed[MAX_WORD_LENGTH] = {0}; // 0 indicates not guessed, 1 indicates guessed

    // Select a random word
    strcpy(word, words[rand() % MAX_WORDS]);
    wordLength = strlen(word);

    // Game loop
    while (triesLeft > 0)
    {
        printf("\nWord: ");
        for (i = 0; i < wordLength; i++)
        {
            if (guessed[i])
                printf("%c ", word[i]);
            else
                printf("_ ");
        }

        printf("\n\nGuess a letter: ");
        scanf(" %c", &letter);

        correctGuess = 0;
        for (i = 0; i < wordLength; i++)
        {
            if (word[i] == letter)
            {
                guessed[i] = 1;
                correctGuess = 1;
            }
        }

        if (!correctGuess)
            triesLeft--;

        printf("Tries left: %d\n", triesLeft);

        int allGuessed = 1;
        for (i = 0; i < wordLength; i++)
        {
            if (!guessed[i])
            {
                allGuessed = 0;
                break;
            }
        }

        if (allGuessed)
        {
            printf("\nCongratulations! You've guessed the word: %s\n", word);
            break;
        }
    }

    if (triesLeft <= 0)
        printf("\nSorry, you've run out of tries. The word was: %s\n", word);

    return 0;
}