
/* ==== FUN_15c8_9e18 @ 15c8:9e18 ==== 
 * signature: int __stdcall16far FUN_15c8_9e18(int param_1, int param_2)
 * body: 15c8:9e18-15c8:9e48;15c8:9e4a-15c8:9e51
 */

int __stdcall16far FUN_15c8_9e18(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + param_2 * 0x18 + 10);
  bVar2 = (byte)((uint)(param_2 * 0x18) >> 8);
  if ((iVar1 != param_1) && ((iVar1 == 0 || (param_1 != 4)))) {
    return (uint)bVar2 << 8;
  }
  return CONCAT11(bVar2,1);
}


