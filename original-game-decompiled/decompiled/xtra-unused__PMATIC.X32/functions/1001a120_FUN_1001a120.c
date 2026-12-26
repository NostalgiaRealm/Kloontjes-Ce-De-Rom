
/* ==== FUN_1001a120 @ 1001a120 ==== 
 * signature: undefined __cdecl FUN_1001a120(int * param_1, uint param_2, int param_3)
 * body: 1001a120-1001a194
 */

void __cdecl FUN_1001a120(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  ushort *puVar4;
  ushort local_c;
  undefined4 local_a;
  undefined2 uStack_6;
  undefined4 uStack_4;
  
  puVar3 = &DAT_10036b00;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar3 = &DAT_10036c60;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar3 = puVar3 + 0x54;
      uVar2 = (int)param_2 >> 3;
      uVar1 = param_2 & 7;
      param_2 = uVar2;
      if (uVar1 != 0) {
        puVar4 = (ushort *)(puVar3 + uVar1 * 0xc);
        if (0x7fff < *puVar4) {
          local_c = (ushort)*(undefined4 *)puVar4;
          local_a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar4 >> 0x10);
          local_a._2_2_ = (undefined2)*(undefined4 *)(puVar4 + 2);
          uStack_6 = (undefined2)((uint)*(undefined4 *)(puVar4 + 2) >> 0x10);
          uStack_4 = *(undefined4 *)(puVar4 + 4);
          puVar4 = &local_c;
          local_a = CONCAT22(local_a._2_2_,(undefined2)local_a) + -1;
        }
        FUN_10019ee0(param_1,(int *)puVar4);
      }
    }
  }
  return;
}


