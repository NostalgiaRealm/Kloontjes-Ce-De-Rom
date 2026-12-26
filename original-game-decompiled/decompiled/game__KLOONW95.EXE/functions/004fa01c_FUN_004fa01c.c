
/* ==== FUN_004fa01c @ 004fa01c ==== 
 * signature: undefined __stdcall FUN_004fa01c(char param_1, int * param_2)
 * body: 004fa01c-004fa063
 */

void FUN_004fa01c(char param_1,int *param_2)

{
  int iVar1;
  int local_4;
  
  iVar1 = local_4;
  if (param_1 == '\0') {
    local_4 = param_2[1];
    iVar1 = *param_2;
  }
  FUN_004100a2((undefined1 *)param_2,0xc);
  if (param_1 != '\0') {
    local_4 = param_2[1];
    iVar1 = *param_2;
  }
  FUN_004f9fd3(param_1,(short *)(iVar1 + local_4 + (int)param_2));
  return;
}


