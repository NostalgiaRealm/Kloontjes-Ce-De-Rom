
/* ==== FUN_10002c55 @ 10002c55 ==== 
 * signature: int __cdecl FUN_10002c55(uint param_1, uint param_2)
 * body: 10002c55-10002c75
 */

int __cdecl FUN_10002c55(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = 0;
  iVar2 = 0x20;
  uVar3 = (param_2 ^ param_1) & 0xfffe0c00;
  do {
    if ((uVar3 & 1) != 0) {
      iVar1 = iVar1 + 1;
    }
    uVar3 = uVar3 >> 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar1;
}


