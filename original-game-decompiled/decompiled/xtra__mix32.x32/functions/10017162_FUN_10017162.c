
/* ==== FUN_10017162 @ 10017162 ==== 
 * signature: uint __cdecl FUN_10017162(uint param_1, undefined4 * param_2)
 * body: 10017162-100171cb
 */

uint __cdecl FUN_10017162(uint param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if ((undefined4 *)PTR_DAT_1001d0a0 == &DAT_1001d0ac) {
    uVar2 = 0xfffffffd;
  }
  else if (param_1 < (*(uint *)(PTR_DAT_1001d0a0 + 4) & 0xfffffffc)) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar1 = (int *)PTR_DAT_1001d0a0;
    if (param_1 < (DAT_1001d0b0 & 0xfffffffc)) {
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


