
/* ==== FUN_10a0_0730 @ 10a0:0730 ==== 
 * signature: undefined __stdcall16far FUN_10a0_0730(int * param_1, undefined2 param_2)
 * body: 10a0:0730-10a0:077c;10a0:077e-10a0:078c
 */

void __stdcall16far FUN_10a0_0730(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  if ((*param_1 == 0) && (iVar1 = param_1[1], iVar1 != 0)) {
    uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    iVar2 = (int)DAT_1628_2592;
    if ((*(char *)(iVar2 + 0x56) != '\0') && (*(int *)(iVar2 + 0x5a) <= iVar1)) {
      *param_1 = *(int *)(iVar2 + 0x58);
      uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      param_1[1] = iVar1 + (*(int *)((int)DAT_1628_2592 + 0x5c) -
                           *(int *)((int)DAT_1628_2592 + 0x5a));
      return;
    }
    *param_1 = *(int *)(iVar2 + 4);
  }
  return;
}


