
/* ==== FUN_15e0_5182 @ 15e0:5182 ==== 
 * signature: int * __stdcall16far FUN_15e0_5182(int param_1, int * param_2, undefined2 param_3)
 * body: 15e0:5182-15e0:52a6
 */

int * __stdcall16far FUN_15e0_5182(int param_1,int *param_2,undefined2 param_3)

{
  byte *pbVar1;
  undefined2 uVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  uint uVar6;
  undefined3 extraout_var;
  uint in_DX;
  uint uVar7;
  int *piVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  int *piVar10;
  long local_12c [70];
  long local_14;
  long local_10;
  undefined1 local_c [5];
  char local_7;
  undefined4 local_6;
  
  for (piVar8 = param_2; (int)piVar8 <= param_1; piVar8 = (int *)((int)piVar8 + 1)) {
    plVar5 = FUN_1010_0000((undefined4 *)(local_c + 2),piVar8,param_3);
    local_14 = *plVar5;
    local_10 = local_14;
    uVar6 = FUN_1010_0052(local_14);
    local_6 = (int *)CONCAT22(in_DX,(int *)local_6);
    uVar7 = in_DX | uVar6;
    if (((uVar7 != 0) && (*(char *)(uVar6 + 0xe) == '\x0f')) && ((*(byte *)(uVar6 + 0x25) & 1) != 0)
       ) {
      uVar9 = FUN_1170_00b4(8,local_10);
      uVar7 = (uint)((ulong)uVar9 >> 0x10);
    }
    in_DX = uVar7;
  }
  local_7 = '\x01';
  local_6 = (int *)CONCAT22(10,(int *)local_6);
  if (param_1 < (int)param_2) {
    return param_2;
  }
  do {
    plVar5 = FUN_1010_0000((undefined4 *)local_c,param_2,param_3);
    local_14 = *plVar5;
    local_10 = local_14;
    piVar8 = (int *)FUN_1010_0052(local_14);
    local_6 = (int *)CONCAT22(in_DX,piVar8);
    uVar6 = in_DX | (uint)piVar8;
    if ((uVar6 != 0) && ((char)piVar8[7] != '\0')) {
      uVar9 = FUN_1170_00b4(10,local_10);
      uVar6 = (uint)((ulong)uVar9 >> 0x10);
      cVar3 = FUN_15d0_a1a8();
      if (cVar3 != '\0') {
        uVar2 = *(undefined2 *)0x4656;
        piVar10 = (int *)FUN_1170_00b4(0xf,local_10);
        *(undefined2 *)0x4656 = uVar2;
        return (int *)piVar10;
      }
      bVar4 = FUN_15c0_f30a(0,local_6);
      piVar8 = (int *)(int *)CONCAT31(extraout_var,bVar4);
      if (((bVar4) &&
          (pbVar1 = (byte *)((int)(int *)local_6 + 0xd), *pbVar1 = *pbVar1 | 2, local_7 != '\0')) &&
         (piVar8 = (int *)FUN_15c0_efdc((long *)CONCAT22(unaff_SS,local_12c),local_10,local_6),
         piVar8 != (int *)0x0)) {
        local_7 = '\0';
      }
    }
    param_2 = (int *)((int)param_2 + 1);
    in_DX = uVar6;
  } while ((int)param_2 <= param_1);
  return piVar8;
}


