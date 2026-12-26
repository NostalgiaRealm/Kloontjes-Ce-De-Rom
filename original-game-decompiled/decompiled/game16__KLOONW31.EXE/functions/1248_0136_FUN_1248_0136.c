
/* ==== FUN_1248_0136 @ 1248:0136 ==== 
 * signature: undefined __stdcall16far FUN_1248_0136(undefined4 * param_1, undefined4 * param_2, uint * param_3, int param_4, undefined4 param_5)
 * body: 1248:0136-1248:01f0
 */

void __stdcall16far
FUN_1248_0136(undefined4 *param_1,undefined4 *param_2,uint *param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  
  *param_3 = 0;
  *param_2 = 0;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  *(undefined2 *)(puVar5 + 1) = 0;
  *(undefined2 *)((int)puVar5 + 6) = 0;
  *(undefined2 *)param_1 = 0;
  *(undefined2 *)((int)puVar5 + 2) = 0;
  uVar1 = *(undefined4 *)*(undefined4 *)((int)param_5 + 0x82);
  if ((*(byte *)((int)uVar1 + 0x13) & 0x80) == 0) {
    iVar3 = FUN_12f8_09da(param_1,param_4,param_5);
    if (iVar3 != 0) {
      *param_3 = 4;
      *param_2 = 0;
    }
  }
  else {
    puVar7 = (undefined4 *)FUN_1248_0106();
    uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar2 = (undefined4 *)puVar7;
    if (puVar7 != (undefined4 *)0x0) {
      *param_3 = (uint)*(byte *)(puVar2 + 3);
      *param_2 = *puVar7;
      *param_1 = puVar2[1];
      puVar5[1] = puVar2[2];
    }
  }
  return;
}


