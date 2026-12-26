
/* ==== FUN_1358_0954 @ 1358:0954 ==== 
 * signature: int __stdcall16far FUN_1358_0954(undefined4 * param_1, undefined2 param_2, long * param_3, undefined2 param_4)
 * body: 1358:0954-1358:09bf;1358:09da-1358:09e6;1358:09e8-1358:09f8;1358:09fa-1358:0a0a;1358:0a0c-1358:0a1c;1358:0a1e-1358:0a2e;1358:0a30-1358:0a4c;1358:0a4e-1358:0a5e
 */

int __stdcall16far
FUN_1358_0954(undefined4 *param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = 0;
  *param_3 = 0;
  *(undefined2 *)((int)param_1 + 2) = 0;
  *(undefined2 *)param_1 = 0;
  if (DAT_1628_11cc != 0) {
    *param_3 = 0xbb0226;
    goto switchD_1358_09bb_caseD_2;
  }
  if (*(int *)((int)DAT_1628_0f7e + 0x3c) == 1) {
    *param_3 = 0xbb0226;
  }
  iVar1 = (int)DAT_1628_0f7e;
  switch(*(int *)(iVar1 + 0x36) + -3) {
  case 0:
    *param_1 = 0x220326;
    break;
  case 1:
    *param_1 = 0x330008;
    return iVar1;
  case 4:
    *param_1 = 0x660046;
    return iVar1;
  case 7:
    *param_1 = 0x990066;
    return iVar1;
  case 9:
    *param_1 = 0xbb0226;
    return iVar1;
  case 10:
    if (*param_3 == 0) {
      *param_1 = 0xcc0020;
      return iVar1;
    }
  default:
switchD_1358_09bb_caseD_2:
    *param_1 = 0x8800c6;
    break;
  case 0xc:
    *param_1 = 0xee0086;
  }
  return iVar1;
}


