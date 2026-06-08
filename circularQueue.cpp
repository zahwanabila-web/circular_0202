/**
 * @mainpage Documentation Circular Queues
 * 
 * @section Introduction
 * Project ini merupakan project struktur data
 * menggunakan struktur data queues dengan pendekatan circular arrays.
 * 
 * @section Oparetions
 * Project ini memiliki beberapa operasi antara lain:
 * 1. Insert
 * 2. Delete
 * 3. Display
 * 
 * @section Cara penggunaan
 * Berikut beberpap menu yang bisa di gunakan:
 * 1. en queue
 * 2. de queue
 * 3. display
 * 4. exit
 * 
 * @autor Profil
 * - nama :
 * - nim :
 * - kelas : 
 * 
 * @brief
 * @version 1.0
 * @date 2026-06-08
 * 
 * @copyright zahwa.nabila.ft25@mail.umy.ac.id (e) 2026
 **/

#include <iostream>
using namespace std;

class Queues 
{
private:
    static const int max = 3;
    int FRONT, REAR;
    int queue_array[max];
 public:
    /**
     * @brief Contruct a new Queues object
     * set default queues null
     * with front = -1 and rear = -1
     */
    Queues()
    {
        FRONT = -1;
        REAR = -1;
    }

    /**
     * @brief method untuk memasukkan data dalam antrian
     * data di masukkan dalam variable queue_array
     */
    void insert()
    {
        int num;
        cout << "Enter a number: ";
        cin >> num;
        cout << endl;

        // cek apakah antrian penuh
        if ((FRONT == 0 && REAR == max - 1) || (FRONT == REAR + 1))
        {
            cout << "\nQueue overflow\n";
            return;
        }

        // cek apakah antrian kosong
        if (FRONT == -1)
        {
            FRONT = 0;
            REAR = 0;
        }
        else
        {
            // jika rear berada di posisi terakhir array, kembali ke awal array
            if (REAR == max -1)
                REAR = 0;
            else 
                REAR = REAR + 1;
        }
        queue_array[REAR] =num;
    }

    /**
     * @brief method untuk menghapus data dalam antrian
     * data di hapuskan dari dalam variable queue_array
     */

    void remove()
    {
        // cek apakah antrian kosong
        if (FRONT == -1)
        {
            cout << "Queue underflow\n";
            return;
        }
        cout << "\nThe element deleted from the queue is: " << queue_array[FRONT] << "\n";

        // cek jika antrian hanya memiliki satu element
        if (FRONT == REAR)
        {
            FRONT = -1;
            REAR = -1;
        }
        else
        {
            // jika element yang di hapus berada di posisi terkhir array, kembali ke awal array
            if (FRONT == max - 1)
                FRONT = 0;
            else
                FRONT = FRONT + 1;
        }
    }

    /**@brief method untuk menampilkaan data dalam antrian
     * data di tampilkan yang berada dalam variable queue_array
     */

    void display()
    {
        int FRONT_position = FRONT;
        int REAR_position = REAR;

        //cek apakah antrian kosong
        if (FRONT_position == -1)
        {
            cout << "Queue is empty\n";
            return;
        }

        cout << "\nElement in the queue are....\n";

        // jika FRONT <= REAR, iterasi dari FRONT hingga REAR
        if (FRONT_position <= REAR_position)
        {
            while (FRONT_position <= REAR_position)
            {
                cout << queue_array[FRONT_position] << " ";
                FRONT_position++;
            }
                cout << endl;
            }
            else
            {
            // jika FRONT <= REAR, iterasi dari FRONT hingga akhir array
            while (FRONT_position <= max -1)
            {
                cout << queue_array[FRONT_position] << " ";
                FRONT_position = 0;
            }

            FRONT_position = 0;

            // iterasi dari awal array hingga REAR
            while (FRONT_position <= REAR_position)
            {
                cout << queue_array[FRONT_position] <<" ";
                FRONT_position++;
            }
            cout << endl;
        }
    }
};

int main()
{
    Queues q;
    char ch;

    while (true)
    {
        try
        {
            cout << "Menu" << endl;
            cout << "1. Implement Insert operation" << endl;
            cout << "2. Implement Delete Operation" << endl;
            cout << "3. Display values" << endl;
            cout << "4. Exit" << endl;
            cout << "Enter your choice (1-4): ";
            cin >> ch;
            cout << endl;

            switch (ch)
            {
            case '1':
            {
                q.insert();
                break;
            }
            case '2':
            {
                q.remove();
                break;
            }
            case '3':
            {
                q.display();
                break;
            }
            case '4':
            {
                return 0;
            }
            default:
            {
                cout << "Invalid option!!!" << endl;
                break;
            }
            }
        }
        catch (exception &e)
        {
            cout << "check for the values entered." << endl;
        }
    }
     return 0;
}