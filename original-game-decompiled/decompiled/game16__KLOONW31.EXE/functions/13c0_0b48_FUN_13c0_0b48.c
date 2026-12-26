
/* ==== FUN_13c0_0b48 @ 13c0:0b48 ==== 
 * signature: undefined2 __stdcall16far FUN_13c0_0b48(void)
 * body: 13c0:0b48-13c0:0b76;13c0:0b78-13c0:0b7d
 */

undefined2 __stdcall16far FUN_13c0_0b48(void)

{
  int iVar1;
  byte bVar2;
  undefined2 unaff_SS;
  long local_6;
  
  iVar1 = FUN_15c0_aa88((long *)CONCAT22(unaff_SS,&local_6));
  bVar2 = (byte)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && (local_6 == 0x20e)) {
    return CONCAT11(bVar2,1);
  }
  return (uint)bVar2 << 8;
}


