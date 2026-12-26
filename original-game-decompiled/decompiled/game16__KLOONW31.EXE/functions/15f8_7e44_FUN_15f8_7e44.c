
/* ==== FUN_15f8_7e44 @ 15f8:7e44 ==== 
 * signature: undefined __stdcall16far FUN_15f8_7e44(long * param_1, undefined2 param_2, uint * param_3)
 * body: 15f8:7e44-15f8:7e76;15f8:7e78-15f8:7e94;15f8:7e96-15f8:7e9c;15f8:7e9e-15f8:7ee0
 */

void __stdcall16far FUN_15f8_7e44(long *param_1,undefined2 param_2,uint *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  byte local_108 [262];
  
  *param_1 = 0;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar4 = (uint *)param_3;
  uVar1 = *param_3;
  uVar3 = puVar4[1];
  if (uVar3 != 0) goto LAB_15f8_7ebf;
  if (uVar1 == 9) {
    uVar2 = FUN_1008_0638();
LAB_15f8_7eb0:
    puVar6 = (undefined4 *)FUN_1568_0480(CONCAT22(uVar3,uVar2));
  }
  else {
    if (9 < uVar1) goto LAB_15f8_7ebf;
    if ((char)uVar1 != '\x01') {
      if ((char)uVar1 != '\x04') goto LAB_15f8_7ebf;
      uVar2 = (undefined2)*(undefined4 *)(puVar4 + 2);
      uVar3 = (uint)((ulong)*(undefined4 *)(puVar4 + 2) >> 0x10);
      goto LAB_15f8_7eb0;
    }
    FUN_1080_0e36((char *)local_108,unaff_SS,(undefined2 *)*(undefined2 **)(puVar4 + 2),
                  (int)((ulong)*(undefined2 **)(puVar4 + 2) >> 0x10));
    puVar6 = FUN_1568_0404((byte *)CONCAT22(unaff_SS,local_108));
  }
  *(undefined4 **)param_1 = (undefined4 *)puVar6;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)puVar6 >> 0x10);
LAB_15f8_7ebf:
  if (*param_1 == 0) {
    FUN_14f0_010a();
  }
  return;
}


