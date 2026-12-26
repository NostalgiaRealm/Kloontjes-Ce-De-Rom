
/* ==== FUN_10004e50 @ 10004e50 ==== 
 * signature: undefined4 __thiscall FUN_10004e50(void * this, int param_1, int param_2)
 * body: 10004e50-10004ec9
 */

undefined4 __thiscall FUN_10004e50(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if ((param_1 < 1) || (6 < param_1)) {
    return 0x800407d8;
  }
  *(int *)((int)this + 0x24c) = param_1;
  if (param_2 < 0) {
    return 0x800407d8;
  }
  switch(param_1) {
  case 1:
    iVar2 = 1;
    break;
  case 2:
  case 5:
  case 6:
    iVar2 = 2;
    break;
  case 3:
  case 4:
    iVar2 = 3;
    break;
  default:
    iVar1 = -0x7ffbf82e;
  }
  if ((iVar1 == 0) && (param_2 <= iVar2)) {
    *(int *)((int)this + 0x27c) = param_2;
    return 0;
  }
  return 0x800407d8;
}


