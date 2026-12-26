
/* ==== FUN_1618_47c6 @ 1618:47c6 ==== 
 * signature: int __stdcall16far FUN_1618_47c6(int * param_1)
 * body: 1618:47c6-1618:4843
 */

int __stdcall16far FUN_1618_47c6(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_10c;
  byte local_10a [264];
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  iVar3 = *param_1;
  iVar1 = piVar4[1];
  if ((iVar3 == 1) && (iVar1 == 0)) {
    FUN_1080_0e36((char *)local_10a,unaff_SS,(undefined2 *)piVar4[2],piVar4[3]);
    local_10c = FUN_1520_0000((byte *)CONCAT22(unaff_SS,local_10a));
  }
  else if ((iVar3 == 4) && (iVar1 == 0)) {
    local_10c = piVar4[2];
  }
  else if ((iVar3 == 9) && (iVar1 == 0)) {
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    local_10c = FUN_1008_0638();
  }
  else {
    local_10c = 0;
  }
  if ((local_10c < 0) || (iVar3 = FUN_10a0_09c0(), iVar3 < local_10c)) {
    FUN_14f0_010a();
    local_10c = 0;
  }
  return local_10c;
}


