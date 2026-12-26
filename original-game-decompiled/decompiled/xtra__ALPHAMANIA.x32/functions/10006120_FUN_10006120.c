
/* ==== FUN_10006120 @ 10006120 ==== 
 * signature: int * __thiscall FUN_10006120(void * this, int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10006120-10006179
 */

int * __thiscall
FUN_10006120(void *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  *(int *)((int)this + 4) = param_2;
  *(int *)this = param_1;
  *(int *)((int)this + 8) = param_3;
  *(int *)((int)this + 0xc) = param_4;
  *(int *)((int)this + 0x24) = param_5;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  FUN_10006460(this,param_1 * 2 >> 1,param_2 * 2 >> 1);
  FUN_10006480(this);
  return this;
}


