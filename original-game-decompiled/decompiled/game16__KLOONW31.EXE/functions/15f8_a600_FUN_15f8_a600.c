
/* ==== FUN_15f8_a600 @ 15f8:a600 ==== 
 * signature: undefined4 __stdcall16far FUN_15f8_a600(undefined4 * param_1, undefined2 param_2)
 * body: 15f8:a600-15f8:a656
 */

undefined4 __stdcall16far FUN_15f8_a600(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint in_DX;
  uint uVar4;
  
  uVar2 = FUN_1010_01b6(*param_1);
  uVar4 = in_DX | uVar2;
  if (uVar4 != 0) {
    iVar3 = FUN_1010_0052(*param_1);
    cVar1 = FUN_1608_43da((int)*(char *)(iVar3 + 0xe));
    if (cVar1 != '\0') {
      return CONCAT22(*(undefined2 *)(uVar2 + 0x12),*(undefined2 *)(uVar2 + 0x10));
    }
  }
  return 0;
}


