
/* ==== FUN_15a0_0af2 @ 15a0:0af2 ==== 
 * signature: undefined __stdcall16near FUN_15a0_0af2(int param_1, undefined4 param_2)
 * body: 15a0:0af2-15a0:0b78
 */

void FUN_15a0_0af2(int param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 local_8;
  
  do {
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    iVar6 = (int)param_2;
    local_8 = (char *)*(undefined4 *)(iVar6 + 0x34);
    do {
      while( true ) {
        pcVar4 = local_8;
        pcVar3 = (char *)local_8;
        pcVar1 = (char *)local_8 + 1;
        if ((char *)local_8 == (char *)0xffff) {
          local_8._2_2_ = local_8._2_2_ + 0xd4;
        }
        local_8 = (char *)CONCAT22(local_8._2_2_,pcVar1);
        pcVar5 = local_8;
        cVar2 = *pcVar4;
        if ((cVar2 != '\0') && (cVar2 != '\x0f')) break;
        if (pcVar1 == (char *)0xffff) {
          local_8._2_2_ = local_8._2_2_ + 0xd4;
        }
        local_8 = (char *)CONCAT22(local_8._2_2_,pcVar3 + 2);
        if ((cVar2 == '\0') && (*pcVar5 == '\0')) {
          *(undefined4 *)(iVar6 + 0x34) = local_8;
          if (param_1 != 0) {
            FUN_15a0_0a66(param_2);
          }
          return;
        }
      }
    } while (cVar2 != '\x1f');
    *(undefined4 *)(iVar6 + 0x34) = local_8;
    FUN_15a0_07a2(iVar6,uVar7);
  } while( true );
}


