
/* ==== FUN_0044a83c @ 0044a83c ==== 
 * signature: int __stdcall FUN_0044a83c(short * param_1)
 * body: 0044a83c-0044a889
 */

int FUN_0044a83c(short *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar1 == 0) {
    local_8 = FUN_00416183((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    FUN_004205fc(local_8);
    iVar2 = FUN_0041701e(local_8);
    *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) & 0xf7;
    FUN_0044abc6((int)local_40);
  }
  return iVar1;
}


