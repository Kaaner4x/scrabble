#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

#define MAX_WORD_LEN 100

static const int POINTS[26] = {
    1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3,
    1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10
};

static bool read_word(const char *prompt, char *buffer, size_t size);
static int calculate_point(const char *word);

// Runs the two-player Scrabble game and announces the winner.
int main(void)
{
    char player1[MAX_WORD_LEN];
    char player2[MAX_WORD_LEN];

    if (!read_word("Player 1: ", player1, sizeof(player1)))
    {
        fprintf(stderr, "Error: Failed to read input for Player 1.\n");
        return 1;
    }

    if (!read_word("Player 2: ", player2, sizeof(player2)))
    {
        fprintf(stderr, "Error: Failed to read input for Player 2.\n");
        return 1;
    }

    int player1_point = calculate_point(player1);
    int player2_point = calculate_point(player2);

    printf("Player 1 score: %d\n", player1_point);
    printf("Player 2 score: %d\n", player2_point);

    if (player1_point > player2_point)
    {
        printf("Player 1 wins!\n");
    }
    else if (player2_point > player1_point)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }

    return 0;
}

// Reads a line from stdin safely and discards any excess characters.
static bool read_word(const char *prompt, char *buffer, size_t size)
{
    printf("%s", prompt);
    if (fgets(buffer, (int)size, stdin) == NULL)
    {
        return false;
    }

    size_t len = strlen(buffer);
    if (len > 0 && buffer[len - 1] == '\n')
    {
        buffer[--len] = '\0';
        if (len > 0 && buffer[len - 1] == '\r')
        {
            buffer[len - 1] = '\0';
        }
    }
    else
    {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
        }
    }

    return true;
}

// Calculates the total Scrabble score for the given word.
static int calculate_point(const char *word)
{
    int point = 0;

    for (size_t i = 0; word[i] != '\0'; i++)
    {
        unsigned char ch = (unsigned char)word[i];
        if (isalpha(ch))
        {
            int index = toupper(ch) - 'A';
            if (index >= 0 && index < 26)
            {
                point += POINTS[index];
            }
        }
    }

    return point;
}
