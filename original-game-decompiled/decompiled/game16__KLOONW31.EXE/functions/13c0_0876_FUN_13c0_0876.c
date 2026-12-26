
/* ==== FUN_13c0_0876 @ 13c0:0876 ==== 
 * signature: undefined2 __stdcall16far FUN_13c0_0876(void)
 * body: 13c0:0876-13c0:089e;13c0:08a0-13c0:08a5
 */

undefined2 __stdcall16far FUN_13c0_0876(void)

{
  int iVar1;
  undefined2 unaff_SS;
  uint local_6;
  uint local_4;
  
  iVar1 = FUN_15c0_aa88((undefined4 *)CONCAT22(unaff_SS,&local_6));
  if ((iVar1 != 0) && ((local_4 | local_6) != 0)) {
    return CONCAT11((char)((local_4 | local_6) >> 8),1);
  }
  return 0;
}


