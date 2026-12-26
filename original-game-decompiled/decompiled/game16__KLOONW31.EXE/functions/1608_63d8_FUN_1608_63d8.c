
/* ==== FUN_1608_63d8 @ 1608:63d8 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_63d8(uint * param_1, undefined2 param_2, int param_3)
 * body: 1608:63d8-1608:63fc;1608:63fe-1608:6498
 */

undefined2 __stdcall16far FUN_1608_63d8(uint *param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined4 local_14;
  undefined2 local_8;
  
  plVar3 = (long *)FUN_1150_018e(param_3,DAT_1628_0d2e);
  if (plVar3 == (long *)0x0) {
    local_8 = 2;
  }
  else {
    puVar4 = (undefined4 *)FUN_1010_03d6((int *)0x0,0,(undefined2 *)plVar3);
    uVar2 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar1 = (undefined4 *)puVar4;
    local_14 = (uint *)CONCAT22(param_2,param_1);
    FUN_1198_0356((int)param_1,param_2);
    FUN_1198_050e(param_1,param_2);
    FUN_1488_0792((undefined4 *)param_1,param_2,puVar1,uVar2);
    FUN_1488_0540(local_14,puVar4);
    *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)((int)puVar1 + 0x72);
    puVar4 = (undefined4 *)FUN_1430_01ee(*(undefined4 *)((int)puVar1 + 0x72));
    FUN_11a8_0352(puVar4);
    local_8 = 0;
    FUN_1258_02b0((undefined2 *)(long *)plVar3,(int)((ulong)plVar3 >> 0x10),DAT_1628_0d2e);
    FUN_1010_0404();
    FUN_1058_0774(plVar3);
  }
  return local_8;
}


