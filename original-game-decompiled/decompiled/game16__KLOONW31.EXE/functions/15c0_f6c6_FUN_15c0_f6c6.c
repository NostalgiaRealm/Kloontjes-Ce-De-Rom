
/* ==== FUN_15c0_f6c6 @ 15c0:f6c6 ==== 
 * signature: undefined __stdcall16far FUN_15c0_f6c6(char param_1, int * param_2, undefined2 param_3)
 * body: 15c0:f6c6-15c0:f7a6
 */

void __stdcall16far FUN_15c0_f6c6(char param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 uVar6;
  int local_c;
  undefined4 local_a;
  undefined4 *local_6;
  int local_4;
  
  local_a = (int *)CONCAT22(param_3,(int *)local_a);
  FUN_1010_03d6(&local_c,unaff_SS,(int *)CONCAT22(param_3,param_2));
  if (param_1 == '\0') {
    FUN_10c8_01ea(*(undefined4 **)param_2);
  }
  iVar1 = *param_2;
  local_4 = param_2[1];
  puVar2 = (undefined4 *)(iVar1 + 0x14);
  uVar4 = 0;
  if ((-1 < *(int *)(iVar1 + 10)) && ((0 < *(int *)(iVar1 + 10) || (*(int *)(iVar1 + 8) != 0)))) {
    local_a = (int *)CONCAT22(local_a._2_2_,param_2);
    local_6 = puVar2;
    do {
      do {
        uVar6 = FUN_1148_1bb8(*puVar2);
        *(int *)puVar2 = (int)uVar6;
        *(undefined2 *)((int)puVar2 + 2) = (int)((ulong)uVar6 >> 0x10);
        uVar6 = FUN_1148_1bb8(puVar2[1]);
        *(int *)(puVar2 + 1) = (int)uVar6;
        *(undefined2 *)((int)puVar2 + 6) = (int)((ulong)uVar6 >> 0x10);
        uVar6 = FUN_1148_1bb8(puVar2[10]);
        *(int *)(puVar2 + 10) = (int)uVar6;
        *(undefined2 *)((int)puVar2 + 0x2a) = (int)((ulong)uVar6 >> 0x10);
        puVar2 = puVar2 + 0xb;
        uVar4 = uVar4 + 1;
        uVar5 = (undefined2)((ulong)*(undefined4 *)local_a >> 0x10);
        iVar3 = (int)*(undefined4 *)local_a;
        iVar1 = *(int *)(iVar3 + 10);
      } while ((int)uVar4 >> 0xf < iVar1);
    } while (((int)uVar4 >> 0xf <= iVar1) && (uVar4 < *(uint *)(iVar3 + 8)));
    param_2 = (int *)local_a;
  }
  if (param_1 != '\0') {
    FUN_10c8_01ea(*(undefined4 **)param_2);
  }
  FUN_1010_0404();
  return;
}


