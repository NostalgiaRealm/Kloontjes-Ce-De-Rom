
/* ==== FUN_1218_0410 @ 1218:0410 ==== 
 * signature: undefined4 * __cdecl16far FUN_1218_0410(void)
 * body: 1218:0410-1218:0468
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __cdecl16far FUN_1218_0410(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_1078_031e(0x30c,0x42);
  if (iVar1 != 0) {
    DAT_1628_0b40 = DAT_1628_0b40 + 0x30c;
    puVar2 = (undefined4 *)GLOBALLOCK((undefined2 *)&DAT_1628_1078,iVar1);
    DAT_1628_0b3a = (undefined2)((ulong)puVar2 >> 0x10);
    DAT_1628_0b38 = (undefined4 *)puVar2;
    *(int *)(DAT_1628_0b38 + 1) = iVar1;
    *puVar2 = _DAT_1628_0b34;
    DAT_1628_0b38[0xc2] = 0xffffffff;
    _DAT_1628_0b34 = puVar2;
    return DAT_1628_0b38;
  }
  return (undefined4 *)0x0;
}


