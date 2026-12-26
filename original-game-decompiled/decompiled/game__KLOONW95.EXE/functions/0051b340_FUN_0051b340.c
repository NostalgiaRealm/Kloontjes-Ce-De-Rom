
/* ==== FUN_0051b340 @ 0051b340 ==== 
 * signature: undefined4 __cdecl FUN_0051b340(undefined4 param_1)
 * body: 0051b340-0051b3b8
 */

undefined4 __cdecl FUN_0051b340(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  
  uVar1 = FUN_0050d420((uint)DAT_0053856c);
  if (uVar1 < (uint)((int)DAT_00538568 + (4 - (int)DAT_0053856c))) {
    iVar2 = FUN_0050d420((uint)DAT_0053856c);
    puVar3 = FUN_0050d3d0(DAT_0053856c,iVar2 + 0x10);
    if (puVar3 == (ushort *)0x0) {
      return 0;
    }
    DAT_00538568 = (undefined4 *)
                   (((int)DAT_00538568 - (int)DAT_0053856c & 0xfffffffcU) + (int)puVar3);
    DAT_0053856c = puVar3;
  }
  *DAT_00538568 = param_1;
  DAT_00538568 = DAT_00538568 + 1;
  return param_1;
}


