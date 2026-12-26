
/* ==== FUN_004ed5dc @ 004ed5dc ==== 
 * signature: undefined __stdcall FUN_004ed5dc(byte * param_1, size_t param_2, int * param_3)
 * body: 004ed5dc-004ed62b
 */

void FUN_004ed5dc(byte *param_1,size_t param_2,int *param_3)

{
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    if ((int)param_2 < 0) {
      param_2 = 0;
    }
    *(undefined2 *)(*param_3 + 0x20) = 0;
    *(undefined2 *)(*param_3 + 0x22) = *(undefined2 *)(*param_3 + 0x3c);
    FUN_004ee180(param_1,param_2,param_3,(undefined4 *)0x0,0);
    *(undefined2 *)(*param_3 + 0x20) = *(undefined2 *)(*param_3 + 0x3c);
    *(undefined2 *)(*param_3 + 0x22) = *(undefined2 *)(*param_3 + 0x3c);
  }
  return;
}


