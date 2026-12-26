
/* ==== FUN_10009930 @ 10009930 ==== 
 * signature: undefined4 * __fastcall FUN_10009930(undefined4 * param_1)
 * body: 10009930-10009987
 */

undefined4 * __fastcall FUN_10009930(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  *param_1 = &PTR_FUN_1001b6d0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined1 *)((int)param_1 + 0x131) = 1;
  iVar1 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                    (*(undefined4 **)(param_1[1] + 8),&DAT_1001b318,param_1 + 3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  *unaff_ESI = iVar2;
  return param_1;
}


