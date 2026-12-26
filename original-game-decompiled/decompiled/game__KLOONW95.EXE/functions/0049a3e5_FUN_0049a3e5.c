
/* ==== FUN_0049a3e5 @ 0049a3e5 ==== 
 * signature: int __stdcall FUN_0049a3e5(undefined4 * param_1, short param_2)
 * body: 0049a3e5-0049a426
 */

int FUN_0049a3e5(undefined4 *param_1,short param_2)

{
  int iVar1;
  undefined2 local_14 [3];
  ushort local_e [3];
  short local_8;
  short local_6;
  
  local_6 = -1;
  iVar1 = 0;
  FUN_0049a150((undefined4 *)0x0,param_1,local_14,&local_6,&local_8,param_2);
  if (local_6 != -1) {
    iVar1 = FUN_0042a5c6(local_e);
  }
  return iVar1;
}


