
/* ==== FUN_13c0_08ec @ 13c0:08ec ==== 
 * signature: undefined2 __stdcall16far FUN_13c0_08ec(void)
 * body: 13c0:08ec-13c0:0914;13c0:0916-13c0:091b
 */

undefined2 __stdcall16far FUN_13c0_08ec(void)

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


