
/* ==== FUN_1520_05c4 @ 1520:05c4 ==== 
 * signature: undefined2 __stdcall16far FUN_1520_05c4(undefined4 * param_1)
 * body: 1520:05c4-1520:05ee;1520:05f0-1520:05f6
 */

undefined2 __stdcall16far FUN_1520_05c4(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_1);
  bVar2 = (byte)((uint)iVar1 >> 8);
  if ((in_DX != 0 || iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x03')) {
    return CONCAT11(bVar2,1);
  }
  return (uint)bVar2 << 8;
}


