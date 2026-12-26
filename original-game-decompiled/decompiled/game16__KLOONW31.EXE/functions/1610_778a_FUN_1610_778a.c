
/* ==== FUN_1610_778a @ 1610:778a ==== 
 * signature: undefined __stdcall16far FUN_1610_778a(char * param_1, ulong param_2)
 * body: 1610:778a-1610:77e6;1610:77e8-1610:781a
 */

void __stdcall16far FUN_1610_778a(char *param_1,ulong param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  
  iVar3 = 0;
  do {
    if ((param_2 & 0xf0000000) != 0) break;
    param_2 = param_2 << 4;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  uVar2 = 8 - iVar3;
  if ((int)uVar2 < 1) {
    uVar2 = 1;
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (0 < (int)uVar2) {
    iVar3 = 1;
    do {
      uVar4 = param_2._2_2_ >> 0xc & 0xf;
      param_2 = param_2 << 4;
      if (uVar4 < 10) {
        cVar1 = '0';
      }
      else {
        cVar1 = 'W';
      }
      ((char *)param_1)[iVar3] = (char)uVar4 + cVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 <= (int)uVar2);
  }
  ((char *)param_1)[uVar2 + 1] = '\0';
  *param_1 = ((char)uVar2 + 1U & -(uVar2 < 0xff)) - 1;
  return;
}


