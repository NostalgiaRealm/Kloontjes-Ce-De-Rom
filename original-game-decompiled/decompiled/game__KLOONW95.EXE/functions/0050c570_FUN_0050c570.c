
/* ==== FUN_0050c570 @ 0050c570 ==== 
 * signature: int * __fastcall FUN_0050c570(LPCVOID param_1, uint param_2, int param_3)
 * body: 0050c570-0050c5cf
 */

int * __fastcall FUN_0050c570(LPCVOID param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  while( true ) {
    piVar1 = FUN_0050c3b0(param_1,3,param_3 + 0x1c,param_2);
    if (piVar1 != (int *)0x0) {
      return piVar1 + 7;
    }
    iVar2 = FUN_0050bff0((int)param_1);
    if (*(uint *)((int)param_1 + 0x34) <
        (param_3 + 0x101bU & 0xfffff000) + *(int *)((int)param_1 + 0x2c)) break;
    if ((iVar2 == 0) && (iVar2 = FUN_0050e630(param_1,2), iVar2 == 0)) {
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}


