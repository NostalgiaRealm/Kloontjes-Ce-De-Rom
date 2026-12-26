
/* ==== FUN_11f0_0726 @ 11f0:0726 ==== 
 * signature: undefined2 __stdcall16far FUN_11f0_0726(int * param_1)
 * body: 11f0:0726-11f0:073e;11f0:0740-11f0:07a6;11f0:07a8-11f0:07b0;11f0:07b2-11f0:07b9
 */

undefined2 __stdcall16far FUN_11f0_0726(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  if (piVar2[1] != 0x100) {
    return 0;
  }
  piVar3 = (int *)0x1c2;
  piVar4 = piVar2;
  do {
    if (((piVar3[1] ^ piVar4[3]) & 0xffU) != 0 || *piVar3 != piVar4[2]) {
      return 0;
    }
    piVar3 = piVar3 + 2;
    piVar4 = piVar4 + 2;
  } while (piVar3 < (int *)0x1df);
  iVar1 = 0xf8;
  piVar4 = (int *)0x1f2;
  piVar2 = piVar2 + 0x1f2;
  do {
    if (((piVar4[1] ^ piVar2[1]) & 0xffU) != 0 || *piVar4 != *piVar2) {
      return 0;
    }
    piVar4 = piVar4 + 2;
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  return 1;
}


