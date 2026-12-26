
/* ==== FUN_10027240 @ 10027240 ==== 
 * signature: int __thiscall FUN_10027240(void * this, int param_1, char * param_2)
 * body: 10027240-1002729f
 */

int __thiscall FUN_10027240(void *this,int param_1,char *param_2)

{
  int iVar1;
  undefined2 local_8 [2];
  
  iVar1 = FUN_10029fbc(this,param_1,param_2,local_8,0);
  *(undefined2 *)((int)this + 0x94c) = local_8[0];
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0x948) = 1;
  }
  return iVar1;
}


