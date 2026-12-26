
/* ==== FUN_0050c880 @ 0050c880 ==== 
 * signature: undefined __fastcall FUN_0050c880(int * param_1)
 * body: 0050c880-0050c8b0
 */

void __fastcall FUN_0050c880(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)((uint)param_1 & 0xffff0000);
  iVar2 = piVar3[4];
  *param_1 = iVar2;
  if (iVar2 == 0) {
    *(undefined2 *)piVar3[1] = 1;
  }
  piVar3[4] = (int)param_1;
  piVar1 = piVar3 + 3;
  *(short *)piVar1 = (short)*piVar1 + -1;
  if ((short)*piVar1 == 0) {
    FUN_0050c4d0(piVar3,1);
  }
  return;
}


