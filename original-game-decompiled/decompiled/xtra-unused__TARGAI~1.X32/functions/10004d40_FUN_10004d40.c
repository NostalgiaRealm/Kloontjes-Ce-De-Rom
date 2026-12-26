
/* ==== FUN_10004d40 @ 10004d40 ==== 
 * signature: int __thiscall FUN_10004d40(void * this, byte * param_1, int param_2, int param_3)
 * body: 10004d40-10004dc0
 */

int __thiscall FUN_10004d40(void *this,byte *param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_3 == 1) {
    return 1;
  }
  pvVar1 = (void *)FUN_10004d10(param_1,param_2);
  for (; 1 < param_3; param_3 = param_3 + -1) {
    param_1 = param_1 + param_2;
    this = (void *)FUN_10004d10(param_1,param_2);
    if (this == pvVar1) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    pvVar1 = this;
  }
  if (this == pvVar1) {
    return iVar2;
  }
  return iVar2 + 1;
}


