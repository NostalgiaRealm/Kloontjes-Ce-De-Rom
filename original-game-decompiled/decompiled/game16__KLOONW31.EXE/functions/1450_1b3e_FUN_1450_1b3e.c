
/* ==== FUN_1450_1b3e @ 1450:1b3e ==== 
 * signature: undefined4 __stdcall16far FUN_1450_1b3e(undefined2 * param_1, char * param_2, undefined2 param_3)
 * body: 1450:1b3e-1450:1b91
 */

undefined4 __stdcall16far FUN_1450_1b3e(undefined2 *param_1,char *param_2,undefined2 param_3)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  undefined2 uStack_8;
  
  uStack_8 = 0;
  pcVar4 = (char *)CONCAT22(param_3,param_2);
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = param_2;
    param_2 = param_2 + 1;
  } while (*pcVar1 != '\0');
  lVar3 = FUN_1500_00ce((ulong)(~uVar2 - 1),pcVar4);
  if (-1 < lVar3) {
    *param_1 = (int)lVar3;
    ((undefined2 *)param_1)[1] = (int)((ulong)lVar3 >> 0x10);
  }
  else {
    uStack_8 = 0x8004;
  }
  return CONCAT22(uStack_8,(uint)(-1 >= lVar3));
}


