
/* ==== FUN_15d0_42f0 @ 15d0:42f0 ==== 
 * signature: undefined __stdcall16far FUN_15d0_42f0(char * param_1)
 * body: 15d0:42f0-15d0:433a
 */

void __stdcall16far FUN_15d0_42f0(char *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(char *)0x784e == '\0') {
    uVar1 = 20000;
  }
  else {
    uVar1 = 0xadb0;
  }
  uVar3 = (uint)(*(char *)0x784e != '\0');
  uVar4 = uVar3;
  uVar2 = FUN_1060_0784();
  if (((int)uVar4 <= (int)uVar3) && (((int)uVar4 < (int)uVar3 || (uVar2 < uVar1)))) {
    FUN_1250_0d82(param_1);
    *(undefined2 *)0x4656 = 0xff94;
  }
  return;
}


