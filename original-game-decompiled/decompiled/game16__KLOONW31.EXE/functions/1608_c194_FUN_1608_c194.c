
/* ==== FUN_1608_c194 @ 1608:c194 ==== 
 * signature: int __stdcall16far FUN_1608_c194(undefined2 param_1, undefined2 * param_2, ulong param_3, byte * param_4)
 * body: 1608:c194-1608:c1d7
 */

int __stdcall16far FUN_1608_c194(undefined2 param_1,undefined2 *param_2,ulong param_3,byte *param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  uint local_e [6];
  
  FUN_1608_be68((undefined4 *)local_e,unaff_SS);
  iVar1 = FUN_1608_be8c(0x10,1,0,param_3 / 0x22 << 6,param_2,param_4,local_e,unaff_SS);
  return iVar1 * 2;
}


