
/* ==== FUN_1600_15fc @ 1600:15fc ==== 
 * signature: undefined __stdcall16far FUN_1600_15fc(int * param_1, undefined2 param_2)
 * body: 1600:15fc-1600:1630;1600:1632-1600:1684
 */

void __stdcall16far FUN_1600_15fc(int *param_1,undefined2 param_2)

{
  int iVar1;
  long lVar2;
  
  param_1[1] = 0;
  iVar1 = param_1[2];
  lVar2 = FUN_1600_1266(-4);
  if (lVar2 != -1) {
    param_1[1] = 0x25;
    return;
  }
  if (iVar1 != -1000) {
    if ((iVar1 < 1) ||
       (*(int *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 + *DAT_1628_0bea + 0xe)
        < iVar1)) {
      param_1[1] = 0x19;
    }
    else if (*param_1 != 1) {
      param_1[1] = 0x46;
      return;
    }
  }
  return;
}


