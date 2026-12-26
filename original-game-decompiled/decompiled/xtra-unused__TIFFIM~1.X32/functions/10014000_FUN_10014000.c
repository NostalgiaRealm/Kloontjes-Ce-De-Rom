
/* ==== FUN_10014000 @ 10014000 ==== 
 * signature: undefined __cdecl FUN_10014000(int param_1, FILE * param_2, undefined4 param_3)
 * body: 10014000-10014076
 */

void __cdecl FUN_10014000(int param_1,FILE *param_2,undefined4 param_3)

{
  int *piVar1;
  char *_Format;
  
  piVar1 = *(int **)(param_1 + 0x184);
  if ((*(byte *)(param_1 + 0x1e) & 4) == 0) goto LAB_10014060;
  FID_conflict__fwprintf(param_2,(wchar_t *)s_Predictor__10030bac);
  if (*piVar1 == 1) {
    _Format = s_none_10030ba4;
LAB_1001403f:
    FID_conflict__fwprintf(param_2,(wchar_t *)_Format);
  }
  else if (*piVar1 == 2) {
    _Format = s_horizontal_differencing_10030b88;
    goto LAB_1001403f;
  }
  FID_conflict__fwprintf(param_2,(wchar_t *)s__u__0x_x__10030b7c,*piVar1,*piVar1);
LAB_10014060:
  if ((code *)piVar1[9] != (code *)0x0) {
    (*(code *)piVar1[9])(param_1,param_2,param_3);
  }
  return;
}


