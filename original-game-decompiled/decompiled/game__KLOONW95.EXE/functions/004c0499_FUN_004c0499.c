
/* ==== FUN_004c0499 @ 004c0499 ==== 
 * signature: undefined4 __stdcall FUN_004c0499(short param_1, int * param_2)
 * body: 004c0499-004c0515
 */

undefined4 FUN_004c0499(short param_1,int *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  uVar4 = 2;
  puVar1 = (uint *)FUN_0045d839(DAT_0052a2a4,param_1);
  if (puVar1 != (uint *)0x0) {
    uVar4 = 0;
    puVar2 = (undefined4 *)FUN_005038de(puVar1);
    FUN_0045c452((int)param_2);
    FUN_0045c5a0(param_2);
    FUN_0045c772(puVar2,param_2);
    FUN_0045c655((int)puVar2,(int)param_2);
    *(undefined4 *)((int)param_2 + 0x72) = *(undefined4 *)((int)puVar2 + 0x72);
    puVar3 = (uint *)FUN_0043acb3(*(undefined4 *)((int)puVar2 + 0x72));
    FUN_00439350(puVar3);
    FUN_0045d7ee(DAT_0052a2a4,puVar1);
    FUN_00503904(puVar1);
    FUN_00502f5f(puVar1);
  }
  return uVar4;
}


