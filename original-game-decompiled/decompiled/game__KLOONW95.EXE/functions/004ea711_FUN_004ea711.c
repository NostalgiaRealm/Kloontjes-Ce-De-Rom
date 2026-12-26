
/* ==== FUN_004ea711 @ 004ea711 ==== 
 * signature: undefined4 __stdcall FUN_004ea711(short param_1)
 * body: 004ea711-004ea75a
 */

undefined4 FUN_004ea711(short param_1)

{
  ushort *puVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  int *piVar4;
  
  puVar1 = (ushort *)(param_1 * 6 + *DAT_0052e5ea + -6);
  piVar4 = DAT_0052e5ea;
  if ((char)puVar1[1] != '\0') {
    uVar3 = FUN_0043e269((void *)(param_1 * 6),param_1 - 1U);
    *puVar1 = (ushort)(uVar3 >> 8) & 0xff;
    bVar2 = FUN_0043e318(param_1 - 1U);
    piVar4 = (int *)CONCAT31(extraout_var,bVar2);
    if (piVar4 == (int *)0x0) {
      *(undefined1 *)(puVar1 + 1) = 0;
      piVar4 = (int *)CONCAT22((short)((uint3)extraout_var >> 8),puVar1[2]);
      *puVar1 = puVar1[2];
    }
  }
  return CONCAT22((short)((uint)piVar4 >> 0x10),*puVar1);
}


