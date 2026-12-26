
/* ==== FUN_15d0_7200 @ 15d0:7200 ==== 
 * signature: undefined4 __stdcall16far FUN_15d0_7200(undefined4 * param_1, undefined2 param_2)
 * body: 15d0:7200-15d0:7226;15d0:7228-15d0:7293
 */

undefined4 __stdcall16far FUN_15d0_7200(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  int *piVar2;
  int in_DX;
  
  piVar2 = (int *)FUN_1010_0052(*param_1);
  if (in_DX != 0 || piVar2 != (int *)0x0) {
    cVar1 = FUN_15c0_eda2((int *)CONCAT22(in_DX,piVar2));
    if (cVar1 == '\0') {
      if ((*(byte *)((int)piVar2 + 0xd) & 8) == 0) {
        FUN_10c0_0000(*param_1);
      }
    }
    else {
      FUN_1040_06dc(0,0,5,*param_1);
    }
    if ((char)piVar2[7] == '\x06') {
      return CONCAT22(piVar2[0xf],piVar2[0xe]);
    }
    if ((char)piVar2[7] == '\n') {
      return CONCAT22(piVar2[0x1b],piVar2[0x1a]);
    }
  }
  return 0;
}


