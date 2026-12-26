
/* ==== FUN_1450_283c @ 1450:283c ==== 
 * signature: undefined4 __stdcall16far FUN_1450_283c(long param_1, undefined4 * param_2, long param_3, int * param_4)
 * body: 1450:283c-1450:2888;1450:288a-1450:288e;1450:2890-1450:28a5
 */

undefined4 __stdcall16far FUN_1450_283c(long param_1,undefined4 *param_2,long param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uStack_4 = 0;
  lVar7 = FUN_15d8_9982(param_3,(undefined4 *)param_4);
  if (lVar7 == 0) {
    local_6 = 0x7d3;
  }
  else {
    if (0xf < param_1) {
      iVar3 = ((int *)param_4)[1];
      puVar4 = (undefined4 *)((int)lVar7 * 0x2a + *param_4 + -0x12);
      puVar6 = (undefined4 *)param_2;
      for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar1;
      }
      local_6 = 0;
      goto LAB_1450_289b;
    }
    local_6 = 1;
  }
  uStack_4 = 0x8004;
LAB_1450_289b:
  return CONCAT22(uStack_4,local_6);
}


