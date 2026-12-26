
/* ==== FUN_00479ca9 @ 00479ca9 ==== 
 * signature: undefined __stdcall FUN_00479ca9(undefined4 * param_1, uint * param_2, char param_3)
 * body: 00479ca9-00479d73
 */

void FUN_00479ca9(undefined4 *param_1,uint *param_2,char param_3)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  if ((short)DAT_00534982 < 2) {
    FUN_004816f0(0x19);
    return;
  }
  iVar3 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
  local_c = *(int *)(iVar3 + 8);
  local_8 = *(int *)(iVar3 + 0xc);
  bVar1 = FUN_004711b0(&local_c);
  if (!bVar1) {
    FUN_004816b1(0xb);
    return;
  }
  puVar2 = FUN_004722e5(param_2,(ushort)local_8,'\0',(ushort *)0x0);
  if (puVar2 == (ushort *)0x0) {
    uVar4 = 0;
    if (param_3 == '\0') {
      if ((((local_8 != 0x5b) && (local_8 != 0x75)) && (local_8 != 0x82)) && (local_8 != 0x96))
      goto LAB_00479d62;
    }
    else if ((local_8 < 0x5a) ||
            (((0x5c < local_8 && (local_8 != 0x82)) && ((local_8 < 0x96 || (0x97 < local_8))))))
    goto LAB_00479d62;
  }
  uVar4 = 1;
LAB_00479d62:
  *param_1 = 4;
  param_1[1] = uVar4;
  return;
}


