
/* ==== FUN_10020c60 @ 10020c60 ==== 
 * signature: undefined4 * __thiscall FUN_10020c60(void * this, int * param_1, undefined4 * param_2)
 * body: 10020c60-10020cd6
 */

undefined4 * __thiscall FUN_10020c60(void *this,int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_1001fac0(this,s_whoa__WinWindow__100356d8);
    *param_2 = 0x80040002;
    return (undefined4 *)0x0;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      *param_2 = 0x80040002;
      return (undefined4 *)0x0;
    }
    FUN_1001fac0(this,s_whoa__DDB__100356ec);
    *param_2 = 0x80040002;
    return (undefined4 *)0x0;
  }
  puVar2 = FUN_10005780(param_1[2],param_1[3],this,param_2);
  return puVar2;
}


