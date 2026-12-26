
/* ==== FUN_0044a67f @ 0044a67f ==== 
 * signature: int __stdcall FUN_0044a67f(short * param_1, byte param_2)
 * body: 0044a67f-0044a6ce
 */

int FUN_0044a67f(short *param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_40 [56];
  uint local_8;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar1 == 0) {
    local_8 = FUN_00416183((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    uVar2 = FUN_0044aaca(param_2);
    FUN_004172e1(local_8,(ushort)uVar2 | 0x2000);
    FUN_0044abc6((int)local_40);
  }
  return iVar1;
}


