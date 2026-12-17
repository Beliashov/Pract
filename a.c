#include <stdio.h>
struct s {
int age;
int height;
};
void g(struct s *p) {
printf ("%d %d\n", p->age, p->height);
}
int main () {
  struct s x;
  struct s *p = &x;
  p->age = 18;
  p->height = 180;
  g(&x);
  return 0;
}

  
