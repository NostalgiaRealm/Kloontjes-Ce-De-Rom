
/* ==== FUN_0040535b @ 0040535b ==== 
 * signature: undefined __stdcall FUN_0040535b(int * param_1)
 * body: 0040535b-004053a8
 */

void FUN_0040535b(int *param_1)

{
  int iVar1;
  
  if ((*(int *)(*param_1 + 0x18) != -1) && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0)) {
    FUN_004fe283(iVar1);
    FUN_004568a0(param_1);
    if (*(int *)(*param_1 + 8) == DAT_0052e58c) {
      DAT_0052e58c = 0;
    }
    FUN_004fd96c(*(undefined **)(*param_1 + 0x10));
    *(undefined4 *)(*param_1 + 8) = 0;
  }
  return;
}


