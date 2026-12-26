
/* ==== FUN_004fa4a2 @ 004fa4a2 ==== 
 * signature: bool __stdcall FUN_004fa4a2(int param_1, int * param_2)
 * body: 004fa4a2-004fa4d1
 */

bool FUN_004fa4a2(int param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  short local_c [4];
  
  uVar1 = FUN_004fa3ea(param_1,local_c);
  bVar2 = (char)uVar1 != '\0';
  if (bVar2) {
    FUN_004d76d0(param_2,local_c);
  }
  return bVar2;
}


