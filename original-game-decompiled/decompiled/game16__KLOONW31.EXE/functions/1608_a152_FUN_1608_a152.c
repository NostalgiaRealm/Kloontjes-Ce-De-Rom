
/* ==== FUN_1608_a152 @ 1608:a152 ==== 
 * signature: undefined __stdcall16far FUN_1608_a152(int param_1)
 * body: 1608:a152-1608:a167;1608:a174-1608:a1a7
 */

void __stdcall16far FUN_1608_a152(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  switch(param_1) {
  case 0:
    iVar3 = 5;
    break;
  case 1:
    iVar3 = 1;
    break;
  case 2:
    iVar3 = 3;
    break;
  case 3:
    iVar2 = 0;
    iVar3 = 4;
    iVar1 = 2;
    goto code_r0x1608a1a0;
  case 4:
    iVar3 = 4;
    break;
  case 5:
    iVar3 = 2;
    break;
  default:
    iVar3 = 6;
    iVar1 = param_1 + -5;
    iVar2 = iVar1 >> 0xf;
    goto code_r0x1608a1a0;
  }
  iVar1 = 1;
  iVar2 = 0;
code_r0x1608a1a0:
  FUN_1608_a0b4(iVar1,iVar2,iVar3);
  return;
}


