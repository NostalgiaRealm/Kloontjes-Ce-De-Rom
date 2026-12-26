
/* ==== FUN_10001071 @ 10001071 ==== 
 * signature: undefined4 __stdcall FUN_10001071(int * param_1, undefined4 * param_2)
 * body: 10001071-100010ce
 */

undefined4 FUN_10001071(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  puVar2 = (undefined4 *)FUN_1000195b(0xc,(int *)param_1[3]);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = param_1;
    puVar2[2] = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_1000f11c = DAT_1000f11c + 1;
    *puVar2 = &PTR_FUN_1000d000;
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0x80040002;
  }
  *param_2 = puVar2;
  return uVar3;
}


