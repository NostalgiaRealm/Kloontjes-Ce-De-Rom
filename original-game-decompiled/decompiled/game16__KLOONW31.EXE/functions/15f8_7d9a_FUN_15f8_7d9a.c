
/* ==== FUN_15f8_7d9a @ 15f8:7d9a ==== 
 * signature: undefined __stdcall16far FUN_15f8_7d9a(long * param_1, undefined2 param_2, uint * param_3, undefined4 * param_4)
 * body: 15f8:7d9a-15f8:7dcc;15f8:7dce-15f8:7dee;15f8:7df0-15f8:7dfa;15f8:7dfc-15f8:7e42
 */

void __stdcall16far
FUN_15f8_7d9a(long *param_1,undefined2 param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  byte local_108 [262];
  
  *param_1 = 0;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar4 = (uint *)param_3;
  uVar1 = *param_3;
  uVar3 = puVar4[1];
  if (uVar3 != 0) goto LAB_15f8_7e21;
  if (uVar1 == 9) {
    uVar2 = FUN_1008_0638();
LAB_15f8_7e12:
    lVar6 = FUN_1568_0530(CONCAT22(uVar3,uVar2));
  }
  else {
    if (9 < uVar1) goto LAB_15f8_7e21;
    if ((char)uVar1 != '\x01') {
      if ((char)uVar1 != '\x04') goto LAB_15f8_7e21;
      uVar2 = (undefined2)*(undefined4 *)(puVar4 + 2);
      uVar3 = (uint)((ulong)*(undefined4 *)(puVar4 + 2) >> 0x10);
      goto LAB_15f8_7e12;
    }
    FUN_1080_0e36((char *)local_108,unaff_SS,(undefined2 *)*(undefined2 **)(puVar4 + 2),
                  (int)((ulong)*(undefined2 **)(puVar4 + 2) >> 0x10));
    lVar6 = FUN_1568_04c4((byte *)CONCAT22(unaff_SS,local_108),param_4);
  }
  *(int *)param_1 = (int)lVar6;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)lVar6 >> 0x10);
LAB_15f8_7e21:
  if (*param_1 == 0) {
    FUN_14f0_010a();
  }
  return;
}


