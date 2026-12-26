
/* ==== FUN_100020da @ 100020da ==== 
 * signature: undefined4 __fastcall FUN_100020da(undefined4 * param_1)
 * body: 100020da-10002167
 */

undefined4 __fastcall FUN_100020da(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined4 in_stack_fffffff4;
  
  DAT_1000f120 = 0;
  *(code **)*param_1 = FUN_10001d87;
  iVar1 = __setjmp3((undefined4 *)&DAT_100101d0,0,unaff_ESI,in_stack_fffffff4);
  if (iVar1 == 0) {
    (**(code **)(param_1[0x7b] + 4))(param_1,param_1[0x7b]);
    *(code **)*param_1 = FUN_10001dae;
    uVar2 = DAT_1000f120;
  }
  else {
    *(code **)*param_1 = FUN_10001dae;
    (**(code **)(*(int *)param_1[0x281] + 0x10))((int *)param_1[0x281]);
    (**(code **)(*(int *)param_1[0x281] + 8))((int *)param_1[0x281]);
    uVar2 = 0x800412ca;
    param_1[0x281] = 0;
  }
  return uVar2;
}


