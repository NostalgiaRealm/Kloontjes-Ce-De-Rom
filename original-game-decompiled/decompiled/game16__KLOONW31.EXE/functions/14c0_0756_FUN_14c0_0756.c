
/* ==== FUN_14c0_0756 @ 14c0:0756 ==== 
 * signature: int __stdcall16far FUN_14c0_0756(byte * param_1, byte * param_2, byte * param_3)
 * body: 14c0:0756-14c0:07a4
 */

int __stdcall16far FUN_14c0_0756(byte *param_1,byte *param_2,byte *param_3)

{
  long *plVar1;
  int iVar2;
  
  iVar2 = 1;
  if (((*(char *)0x4646 == '\0') && (*(int *)0xea02 == 0)) && (DAT_1628_10a8 != '\0')) {
    FUN_15d0_ab36(param_1,param_2,param_3);
    plVar1 = FUN_15d0_9e22((undefined *)0x0,0x23f00000);
    iVar2 = (int)plVar1 + -1;
  }
  return iVar2;
}


