
/* ==== FUN_10009d80 @ 10009d80 ==== 
 * signature: undefined4 __stdcall FUN_10009d80(void)
 * body: 10009d80-10009db2
 */

undefined4 FUN_10009d80(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10009dc0();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = CONCAT22((short)((uint)iVar1 >> 0x10),2);
  }
  return uVar2;
}


