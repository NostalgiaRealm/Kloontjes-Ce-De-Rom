
/* ==== FUN_1518_05b2 @ 1518:05b2 ==== 
 * signature: undefined2 __stdcall16far FUN_1518_05b2(undefined4 * param_1)
 * body: 1518:05b2-1518:05d2;1518:05d4-1518:05eb
 */

int __stdcall16far FUN_1518_05b2(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_1);
  bVar2 = (byte)((uint)iVar1 >> 8);
  if ((in_DX != 0 || iVar1 != 0) &&
     (((*(byte *)(iVar1 + 0xc) & 4) != 0 || ((*(byte *)(iVar1 + 0xc) & 8) != 0)))) {
    return CONCAT11(bVar2,1);
  }
  return (uint)bVar2 << 8;
}


