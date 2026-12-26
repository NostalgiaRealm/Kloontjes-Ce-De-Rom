
/* ==== FUN_1000a970 @ 1000a970 ==== 
 * signature: undefined __stdcall FUN_1000a970(undefined4 param_1, int * param_2)
 * body: 1000a970-1000a9cf
 */

void FUN_1000a970(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 **ppuVar4;
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  undefined1 local_104 [247];
  undefined1 uStack_d;
  int iStack_8;
  
  puStack_110 = local_104;
  uStack_10c = 0x104;
  iVar2 = (**(code **)(*param_2 + 0x4c))(param_2);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    uStack_d = 0;
    ppuVar4 = &puStack_110;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *(char *)ppuVar4;
      ppuVar4 = (undefined1 **)((int)ppuVar4 + 1);
    } while (cVar1 != '\0');
    (**(code **)(**(int **)(iStack_8 + 0x50) + 0x18))
              (*(int **)(iStack_8 + 0x50),9,&puStack_110,~uVar3,s_MIOKey_NetStreamCacheFile_1001ad10
              );
  }
  return;
}


