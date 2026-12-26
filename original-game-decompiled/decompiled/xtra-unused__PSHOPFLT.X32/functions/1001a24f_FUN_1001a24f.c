
/* ==== FUN_1001a24f @ 1001a24f ==== 
 * signature: uint __cdecl FUN_1001a24f(uint param_1, undefined4 * param_2)
 * body: 1001a24f-1001a2b8
 */

uint __cdecl FUN_1001a24f(uint param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if ((undefined4 *)PTR_DAT_1001ef18 == &DAT_1001ef24) {
    uVar2 = 0xfffffffd;
  }
  else if (param_1 < (*(uint *)(PTR_DAT_1001ef18 + 4) & 0xfffffffc)) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar1 = (int *)PTR_DAT_1001ef18;
    if (param_1 < (DAT_1001ef28 & 0xfffffffc)) {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((((int *)*piVar3)[1] & 0xfffffffcU) <= param_1);
      *param_2 = piVar3;
      uVar2 = (uint)((piVar3[1] & 0xfffffffcU) != param_1);
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}


