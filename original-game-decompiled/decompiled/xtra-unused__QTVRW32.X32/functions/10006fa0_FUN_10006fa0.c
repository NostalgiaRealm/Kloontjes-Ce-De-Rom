
/* ==== FUN_10006fa0 @ 10006fa0 ==== 
 * signature: bool __thiscall FUN_10006fa0(void * this, int * param_1)
 * body: 10006fa0-10006fdb
 */

bool __thiscall FUN_10006fa0(void *this,int *param_1)

{
  int iVar1;
  bool bVar2;
  
  *param_1 = 0;
  FUN_1000b59c();
  iVar1 = *param_1;
  bVar2 = *(int *)((int)this + 0x98) != iVar1;
  if (bVar2) {
    *(int *)((int)this + 0x98) = iVar1;
  }
  return bVar2;
}


