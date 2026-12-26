
/* ==== FUN_15d0_6f72 @ 15d0:6f72 ==== 
 * signature: undefined __stdcall16far FUN_15d0_6f72(byte * param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4)
 * body: 15d0:6f72-15d0:702d
 */

void __stdcall16far
FUN_15d0_6f72(byte *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar2 = (int)DAT_1628_2592;
  if ((*(long *)(iVar2 + 0x3116) + 1) % 0x100 != *(long *)(iVar2 + 0x3112)) {
    *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x3116) * 4 + 0x812) = param_3;
    uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    *(undefined4 *)((int)DAT_1628_2592 + *(int *)((int)DAT_1628_2592 + 0x3116) * 4 + 0xc12) =
         param_4;
    bVar1 = *param_1;
    *param_1 = (bVar1 - 0x20 & -(bVar1 < 0x20)) + 0x20;
    uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    FUN_1170_05a2((undefined2 *)
                  ((char *)s_iTime_1628_100d + 5 +
                  *(int *)((int)DAT_1628_2592 + 0x3116) * 0x21 + (int)DAT_1628_2592),uVar3,param_1,
                  param_2);
    *param_1 = bVar1;
    uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    *(long *)((int)DAT_1628_2592 + 0x3116) = (*(long *)((int)DAT_1628_2592 + 0x3116) + 1) % 0x100;
  }
  return;
}


