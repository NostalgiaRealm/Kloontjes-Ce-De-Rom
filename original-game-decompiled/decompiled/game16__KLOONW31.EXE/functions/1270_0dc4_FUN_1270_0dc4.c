
/* ==== FUN_1270_0dc4 @ 1270:0dc4 ==== 
 * signature: bool __cdecl16far FUN_1270_0dc4(void)
 * body: 1270:0dc4-1270:0eba
 */

bool __cdecl16far FUN_1270_0dc4(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = CONCAT22(DAT_1628_2ae2,DAT_1628_2ae0);
  if ((DAT_1628_0e08 == 0) && (uVar2 = CONCAT22(DAT_1628_2ae2,DAT_1628_2ae0), DAT_1628_0e16 == 0)) {
    uVar1 = Ordinal_21();
    if (0x1e < uVar1) {
      uVar1 = LOADLIBRARY(0x1778);
      if (0x20 < uVar1) {
        DAT_1628_0e08 = uVar1;
        uVar2 = GETPROCADDRESS(0x1778,0xd949,(uint *)&UINT_1628_1620);
        DAT_1628_2ad2 = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1628_2ad0 = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS(0x1778,0xd956,(uint *)&UINT_1628_1620);
        DAT_1628_2ad6 = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1628_2ad4 = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS(0x1778,0xd96d,(uint *)&UINT_1628_1620);
        DAT_1628_2ada = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1628_2ad8 = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS(0x1778,0xd97e,(uint *)&UINT_1628_1620);
        DAT_1628_2ae6 = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1628_2ae4 = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS(0x1778,0xd990,(uint *)&UINT_1628_1620);
        DAT_1628_2aca = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1628_2ac8 = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS(0x1778,0xd9a5,(uint *)&UINT_1628_1620);
        DAT_1628_2ade = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1628_2adc = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS(0x1778,0xd9b0,(uint *)&UINT_1628_1620);
        goto LAB_1270_0eb0;
      }
    }
    uVar2 = CONCAT22(DAT_1628_2ae2,DAT_1628_2ae0);
    DAT_1628_0e16 = 1;
  }
LAB_1270_0eb0:
  DAT_1628_2ae2 = (undefined2)((ulong)uVar2 >> 0x10);
  DAT_1628_2ae0 = (undefined2)uVar2;
  return (bool)('\x01' - (DAT_1628_0e08 == 0));
}


