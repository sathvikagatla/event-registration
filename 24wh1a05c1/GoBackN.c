#include <stdio.h>

int main()
{
    int window, frames, i, j;
    int ack;

    printf("Enter window size: ");
    scanf("%d", &window);

    printf("Enter number of frames: ");
    scanf("%d", &frames);

    i = 0;

    while (i < frames)
    {
        printf("\nSending frames:\n");

        for (j = i; j < i + window && j < frames; j++)
        {
            printf("Frame %d sent\n", j);
        }

        printf("\nEnter the frame number for which ACK is not received");
        printf(" (-1 if all ACKs are received): ");
        scanf("%d", &ack);

        if (ack == -1)
        {
            printf("\nAll frames acknowledged successfully.\n");
            i += window;
        }
        else
        {
            printf("\nACK not received for Frame %d\n", ack);
            printf("Go-Back-N: Retransmitting from Frame %d\n", ack);

            i = ack;
        }
    }

    printf("\nAll frames transmitted successfully.\n");

    return 0;
}
