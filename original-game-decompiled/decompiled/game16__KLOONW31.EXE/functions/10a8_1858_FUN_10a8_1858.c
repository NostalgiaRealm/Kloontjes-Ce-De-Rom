
/* ==== FUN_10a8_1858 @ 10a8:1858 ==== 
 * signature: undefined2 __stdcall16far FUN_10a8_1858(undefined4 * param_1, undefined2 param_2)
 * body: 10a8:1858-10a8:189e
 */

undefined2 __stdcall16far FUN_10a8_1858(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 extraout_AH;
  int in_DX;
  
  uVar2 = FUN_1010_01b6(*param_1);
  if (in_DX != 0 || uVar2 != 0) {
    iVar3 = FUN_1010_0052(*param_1);
    cVar1 = FUN_1608_43da((int)*(char *)(iVar3 + 0xe));
    uVar2 = CONCAT11(extraout_AH,cVar1);
    if (cVar1 != '\0') {
      return CONCAT11(extraout_AH,1);
    }
  }
  return uVar2 & 0xff00;
}


