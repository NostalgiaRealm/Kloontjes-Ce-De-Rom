
/* ==== FUN_12d8_0ac0 @ 12d8:0ac0 ==== 
 * signature: undefined __stdcall16far FUN_12d8_0ac0(char param_1, undefined4 * param_2, undefined4 param_3)
 * body: 12d8:0ac0-12d8:0c1b
 */

void __stdcall16far FUN_12d8_0ac0(char param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined2 uVar6;
  undefined2 in_DX;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 local_16;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_6;
  
  cVar5 = FUN_15f8_f7ca((int)(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),(int)param_3,
                        param_3._2_2_);
  if (cVar5 != '\0') {
    uVar6 = FUN_1018_03bc();
    local_16 = CONCAT22(in_DX,uVar6);
    FUN_15f8_f86e(param_2,param_3);
    local_6 = 0;
    puVar1 = (undefined4 *)*(undefined2 *)((int)param_3 + 4);
    uVar6 = *(undefined2 *)((int)param_3 + 6);
    DAT_1628_0b0a = 1;
    uVar3 = *param_2;
    local_e = 1;
    if (0 < *(int *)((int)*puVar1 + 0x4e)) {
      local_c = 4;
      do {
        uVar9 = (undefined2)((ulong)*puVar1 >> 0x10);
        iVar7 = (int)*puVar1 + local_c;
        puVar2 = (undefined4 *)*(int *)(iVar7 + 0x32);
        iVar7 = *(int *)(iVar7 + 0x34);
        if (iVar7 != 0 || puVar2 != (undefined4 *)0x0) {
          FUN_1018_0392((undefined4 *)CONCAT22(iVar7,puVar2));
          if (local_6 == 0) {
            uVar4 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16);
            local_6 = **(long **)*(undefined4 *)((int)uVar4 + 0x2a);
          }
          uVar9 = (undefined2)((ulong)uVar3 >> 0x10);
          iVar8 = (int)uVar3;
          FUN_15f8_f45e((int)*(undefined4 *)((int)param_3 + 8),
                        (int)((ulong)*(undefined4 *)((int)param_3 + 8) >> 0x10),
                        (int *)CONCAT22(uVar9,(int *)(iVar8 + 8)),(ulong)*(uint *)(iVar8 + 6));
          FUN_15f8_fc7e((int)param_3,param_3._2_2_,local_6);
          if (param_1 != '\0') {
            if (*(char *)((int)*puVar1 + 0x19) != '\0') {
              uVar4 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16);
              FUN_12a0_0b6a((undefined4 *)*(undefined4 *)((int)uVar4 + 0x2a));
              FUN_12a8_01ec();
            }
            FUN_1198_069c(0,(ulong *)0x0,(int *)0x0,0);
          }
        }
        local_c = local_c + 4;
        local_e = local_e + 1;
      } while (local_e <= *(int *)((int)*puVar1 + 0x4e));
    }
    *(undefined1 *)((int)param_3 + 0x12) = 0;
    *(undefined1 *)((int)param_3 + 0xd) = 1;
    FUN_1018_0392(local_16);
  }
  return;
}


