
#include <stdio.h>

class Clock
{
   private:
      int m_hrs{0};
      int m_min{0};
      int m_sec{0};

   public:
      Clock() = default;

      Clock( int hrs, int min, int sec )
         : m_hrs{hrs}
         , m_min{min}
         , m_sec{sec}
      {}

      void print()
      {
         printf( "%02d:%02d:%02d\n", m_hrs, m_min, m_sec );     
      }

      void set( int hrs, int min, int sec )
      {
         m_hrs = hrs;
         m_min = min;
         m_sec = sec;
      }

      void tick()
      {
         ++m_sec;
         if( m_sec == 60 )
         {
            m_sec = 0;
            ++m_min;
            if( m_min == 60 )
            {
               m_min = 0;
               ++m_hrs;
               if( m_hrs == 24 )
               {
                  m_hrs = 0;
               }
            }
         }
      }

      int get_sec()
      {
         return m_sec;
      }
};

int main()
{
   Clock casio( 12, 30, 45 );
   casio.print();

   for( int i = 0; i < 2*3600; ++i )
   {
      casio.tick();
   }
   casio.print();
}
