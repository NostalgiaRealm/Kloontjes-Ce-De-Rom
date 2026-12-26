
/* ==== FUN_1378_238a @ 1378:238a ==== 
 * signature: undefined __stdcall16far FUN_1378_238a(int param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6, undefined2 * param_7)
 * body: 1378:238a-1378:23f3
 */

void __stdcall16far
FUN_1378_238a(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6,undefined2 *param_7)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  if (param_7 != (undefined2 *)0x0) {
    iVar5 = (int)((ulong)param_7 >> 0x10);
    lVar4 = FUN_1010_010a((int)(undefined2 *)param_7,iVar5);
    iVar3 = (int)(lVar4 / 2);
    piVar2 = (int *)*param_7;
    uVar1 = ((undefined2 *)param_7)[1];
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      if (*piVar2 < param_3) {
        if (param_5 < *piVar2) {
          *piVar2 = -1;
        }
      }
      else {
        *piVar2 = *piVar2 + param_1;
      }
      piVar2 = piVar2 + 1;
    }
  }
  return;
}


