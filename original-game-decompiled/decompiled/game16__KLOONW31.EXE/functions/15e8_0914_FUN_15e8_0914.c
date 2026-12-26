
/* ==== FUN_15e8_0914 @ 15e8:0914 ==== 
 * signature: undefined __stdcall16far FUN_15e8_0914(undefined2 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined2 param_6)
 * body: 15e8:0914-15e8:0936;15e8:0938-15e8:09d4;15e8:09d6-15e8:0a41
 */

void __stdcall16far
FUN_15e8_0914(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             int param_5,undefined2 param_6)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 in_DX;
  int iVar6;
  undefined2 *unaff_CS;
  bool bVar7;
  uint *puVar8;
  undefined4 local_c;
  
  puVar8 = (uint *)&UINT_1628_1628;
  bVar7 = (*(byte *)(param_5 + 5) & 0x80) != 0;
  if (((param_2._2_2_ == 0x40) || (param_2._2_2_ == 0)) || (param_2._2_2_ == 8)) {
    param_2 = CONCAT22(DAT_1628_268e,(undefined2)param_2);
  }
  if (((bVar7) && (1 < *(int *)(param_5 + 0x20))) && (*(int *)(param_5 + 0x20) < 9)) {
    unaff_CS = (undefined2 *)0x1018;
    puVar3 = (undefined4 *)FUN_1018_03bc();
    piVar1 = (int *)*(undefined4 *)((int)*puVar3 + 0x16);
    iVar5 = *piVar1;
    iVar6 = ((int *)piVar1)[1];
    local_c = **(undefined4 **)*(undefined4 *)(param_5 + 0x2a);
    if (*(int *)(iVar5 + 0x20) == *(int *)(param_5 + 0x20)) {
      unaff_CS = (undefined2 *)&DAT_1628_13d8;
      uVar4 = FUN_13d8_0012((int *)(int *)*(undefined4 *)(iVar5 + 0x2a),
                            (int)((ulong)*(undefined4 *)(iVar5 + 0x2a) >> 0x10),
                            (int *)(int *)*(undefined4 *)(param_5 + 0x2a),
                            (int)((ulong)*(undefined4 *)(param_5 + 0x2a) >> 0x10));
      if ((char)uVar4 == '\0') {
        puVar2 = *(uint **)*(undefined4 *)(iVar5 + 0x2a);
        iVar5 = *puVar2 + 1;
        iVar6 = ((uint *)puVar2)[1] + (uint)(0xfffe < *puVar2);
      }
      else {
        piVar1 = *(int **)*(undefined4 *)(iVar5 + 0x2a);
        iVar5 = *piVar1;
        iVar6 = ((int *)piVar1)[1];
      }
      piVar1 = *(int **)*(undefined4 *)(param_5 + 0x2a);
      *piVar1 = iVar5;
      ((int *)piVar1)[1] = iVar6;
    }
  }
  (*(code *)DAT_1628_2692)(unaff_CS,param_1,param_2,param_3,param_4,param_5,param_6,puVar8);
  if (((bVar7) && (1 < *(int *)(param_5 + 0x20))) && (*(int *)(param_5 + 0x20) < 9)) {
    **(undefined4 **)*(undefined4 *)(param_5 + 0x2a) = local_c;
  }
  return;
}


