
/* ==== FUN_15f8_91c2 @ 15f8:91c2 ==== 
 * signature: undefined __stdcall16far FUN_15f8_91c2(uint * param_1, undefined * param_2, undefined2 param_3, uint * param_4)
 * body: 15f8:91c2-15f8:91f0;15f8:91f2-15f8:9214;15f8:9216-15f8:9278;15f8:927a-15f8:929b
 */

void __stdcall16far FUN_15f8_91c2(uint *param_1,undefined *param_2,undefined2 param_3,uint *param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  char local_110 [262];
  uint local_a;
  uint local_8;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  puVar5 = (uint *)param_4;
  uVar1 = *param_4;
  uVar4 = puVar5[1];
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (uVar4 == 0) {
    if (uVar1 == 9) {
      local_a = FUN_1008_0638();
      local_8 = uVar4;
LAB_15f8_925a:
      if (*param_1 == 0) {
        *param_1 = local_8;
      }
      ((uint *)param_1)[1] = local_a;
      return;
    }
    if (uVar1 < 10) {
      cVar3 = (char)uVar1;
      if (cVar3 == '\x01') {
        FUN_1080_0e36(local_110,unaff_SS,(undefined2 *)*(undefined2 **)(puVar5 + 2),
                      (int)((ulong)*(undefined2 **)(puVar5 + 2) >> 0x10));
        (*(code *)param_2)((undefined2 *)&DAT_1628_1080,param_1,local_110);
        return;
      }
      if (cVar3 == '\x04') {
        local_a = puVar5[2];
        local_8 = puVar5[3];
        goto LAB_15f8_925a;
      }
      if (cVar3 == '\x06') {
        local_4 = puVar5[3];
        puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)puVar5[2] + 0x14);
        cVar3 = (*(code *)*puVar2)();
        if (cVar3 != '\0') goto LAB_15f8_925a;
      }
    }
  }
  FUN_14f0_010a();
  ((uint *)param_1)[1] = 0xffff;
  return;
}


