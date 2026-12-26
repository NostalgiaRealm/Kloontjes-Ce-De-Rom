
/* ==== FUN_11f0_00ba @ 11f0:00ba ==== 
 * signature: undefined2 __stdcall16far FUN_11f0_00ba(int * param_1)
 * body: 11f0:00ba-11f0:00d2;11f0:00d4-11f0:013a;11f0:013c-11f0:0144;11f0:0146-11f0:014d
 */

undefined2 __stdcall16far FUN_11f0_00ba(int *param_1)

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
  piVar3 = (int *)0xf6f4;
  piVar4 = piVar2;
  do {
    if (((piVar3[1] ^ piVar4[3]) & 0xffU) != 0 || *piVar3 != piVar4[2]) {
      return 0;
    }
    piVar3 = piVar3 + 2;
    piVar4 = piVar4 + 2;
  } while (piVar3 < (int *)0xf719);
  iVar1 = 0xf6;
  piVar4 = (int *)0xf71c;
  piVar2 = piVar2 + 0x1ee;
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


