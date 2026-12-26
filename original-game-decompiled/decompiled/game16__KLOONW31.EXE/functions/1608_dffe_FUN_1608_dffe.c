
/* ==== FUN_1608_dffe @ 1608:dffe ==== 
 * signature: uint __stdcall16far FUN_1608_dffe(undefined4 * param_1, undefined2 param_2)
 * body: 1608:dffe-1608:e07c
 */

uint __stdcall16far FUN_1608_dffe(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  long lVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  
  uVar1 = FUN_1078_0530(0x200,0,DAT_1628_2830);
  if (uVar1 == 0) {
    FUN_1218_060c(10,param_1,param_2);
    uVar1 = FUN_1088_020c();
    if (uVar1 == 0) {
      uVar1 = FUN_1078_04ea();
      uVar5 = 0x5049;
      iVar6 = 0;
      uVar3 = 0;
      uVar4 = 0x4354;
      lVar2 = FUN_1018_03ac(*param_1);
      FUN_10d8_052c(*(byte **)*param_1,lVar2,uVar3,CONCAT22(uVar5,uVar4),iVar6);
    }
  }
  return uVar1;
}


