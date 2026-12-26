
/* ==== FUN_10005580 @ 10005580 ==== 
 * signature: int __cdecl FUN_10005580(undefined4 * param_1, undefined4 * param_2)
 * body: 10005580-100055e0
 */

int __cdecl FUN_10005580(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = *(code **)*param_1;
  iVar2 = (*pcVar1)(param_1,&DAT_10015098,param_2);
  iVar3 = 0;
  if (iVar2 != 0) {
    *param_2 = 0;
    iVar3 = iVar2;
  }
  iVar2 = (*pcVar1)(param_1,&DAT_10015068,param_2 + 1);
  if (iVar2 != 0) {
    param_2[1] = 0;
    iVar3 = iVar2;
  }
  iVar2 = (*pcVar1)(param_1,&DAT_10015108,param_2 + 2);
  if (iVar2 != 0) {
    param_2[2] = 0;
    iVar3 = iVar2;
  }
  return iVar3;
}


