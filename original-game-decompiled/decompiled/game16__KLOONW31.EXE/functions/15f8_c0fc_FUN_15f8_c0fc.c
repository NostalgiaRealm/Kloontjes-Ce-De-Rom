
/* ==== FUN_15f8_c0fc @ 15f8:c0fc ==== 
 * signature: undefined __stdcall16far FUN_15f8_c0fc(int param_1)
 * body: 15f8:c0fc-15f8:c141
 */

void __stdcall16far FUN_15f8_c0fc(int param_1)

{
  undefined4 local_6;
  
  local_6 = (undefined4 *)CONCAT22(DAT_1628_1dd4,(undefined4 *)0x4660);
  if ((*(char *)((int)*(undefined4 *)0x4660 + 0x5f12) != '\0') &&
     (*(int *)((int)*local_6 + 0x5f0c) == param_1)) {
    FUN_10a0_18d4(CONCAT22(param_1,0x27));
    FUN_11b8_27cc(0,(int)*local_6,(int)((ulong)*local_6 >> 0x10));
  }
  return;
}


