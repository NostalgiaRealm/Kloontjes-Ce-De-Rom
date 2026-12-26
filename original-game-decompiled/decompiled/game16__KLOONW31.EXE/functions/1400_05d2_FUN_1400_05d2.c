
/* ==== FUN_1400_05d2 @ 1400:05d2 ==== 
 * signature: undefined __stdcall16far FUN_1400_05d2(undefined4 * param_1, int param_2, int param_3, int param_4)
 * body: 1400:05d2-1400:06a2
 */

void __stdcall16far FUN_1400_05d2(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined4 local_22;
  undefined4 *local_1e;
  undefined4 local_1a;
  long local_c;
  undefined2 local_8;
  undefined4 *local_6;
  undefined2 local_4;
  
  puVar7 = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_c));
  local_4 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar4 = (undefined4 *)puVar7;
  puVar1 = local_6;
  if (puVar7 != (undefined4 *)0x0) {
    local_22 = (undefined4 *)CONCAT22(param_2,param_1);
    FUN_12e8_0044(param_1,param_2);
    local_1e = local_22;
    local_1a = 0;
    FUN_1198_006c(*(undefined4 *)((int)*(undefined4 *)0x4660 + 8),
                  (undefined4 *)CONCAT22(local_4,puVar4));
    local_8 = 0;
    uVar5 = FUN_1610_bd10((int *)(int *)puVar4[2],(int)((ulong)puVar4[2] >> 0x10));
    puVar1 = local_6;
    if ((char)uVar5 == '\0') {
      uVar6 = FUN_1030_0044((int)puVar4,local_4);
      cVar3 = (char)uVar6;
      puVar2 = puVar4;
      puVar1 = local_6;
      while ((local_6 = puVar2, cVar3 == '\0' &&
             (FUN_1078_0714((undefined4 *)CONCAT22(local_4,puVar4)), puVar1 = local_6,
             *(int *)((int)puVar4 + 0x5f1a) <= param_3))) {
        if (param_4 <= *(int *)((int)puVar4 + 0x5f1a)) {
          FUN_15c8_992a(puVar4 + 3000,local_4,(undefined4 *)CONCAT22(local_4,puVar4 + 6),
                        (undefined4 **)CONCAT22(unaff_SS,&local_1e));
        }
        uVar6 = FUN_1030_0044((int)puVar4,local_4);
        cVar3 = (char)uVar6;
        puVar2 = local_6;
        puVar1 = local_6;
      }
    }
  }
  local_6 = puVar1;
  FUN_15d0_f44c(local_c);
  return;
}


