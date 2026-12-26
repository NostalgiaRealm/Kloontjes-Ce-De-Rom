
/* ==== FUN_1568_01e0 @ 1568:01e0 ==== 
 * signature: byte __stdcall16far FUN_1568_01e0(char * param_1, int param_2)
 * body: 1568:01e0-1568:020c;1568:020e-1568:0226;1568:0228-1568:0252
 */

byte __stdcall16far FUN_1568_01e0(char *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_CS;
  
  uVar4 = 0;
  pcVar1 = (char *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = GETMENUSTRING(unaff_CS,0x1040400,(char *)CONCAT22(uVar3,pcVar1 + 1),param_2 + -1);
  uVar5 = uVar2;
  if (0 < (int)uVar2) {
    do {
      uVar5 = uVar4;
      if (pcVar1[uVar4 + 1] == '\t') break;
      uVar4 = uVar4 + 1;
      uVar5 = uVar2;
    } while ((int)uVar4 < (int)uVar2);
  }
  pcVar1[uVar5 + 1] = '\0';
  *param_1 = ((char)uVar5 + 1U & -(uVar5 < 0xff)) - 1;
  return -(uVar5 == 0) & 2;
}


