
/* ==== FUN_004fab48 @ 004fab48 ==== 
 * signature: undefined __stdcall FUN_004fab48(char * param_1, short param_2, undefined4 param_3)
 * body: 004fab48-004fac36
 */

void FUN_004fab48(char *param_1,short param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  
  if (param_2 == 0x14) {
    FUN_004fa22a((short *)(param_1 + 6),&local_8);
  }
  else if (param_2 == 0x15) {
    FUN_004fa2ec((int)(param_1 + 6),&local_8);
  }
  local_10 = *(undefined4 *)(*local_8 + 2);
  local_c = *(undefined4 *)(*local_8 + 6);
  bVar1 = false;
  FUN_004dd04e((short *)&local_10,-2,-2);
  uVar4 = FUN_0045842a();
  cVar2 = (char)uVar4;
  while (cVar2 != '\0') {
    FUN_00458263((undefined2 *)&param_3);
    uVar3 = FUN_004de276(param_3,(short *)&local_10);
    if ((char)uVar3 == '\0') {
      if (bVar1) {
        FUN_004d64cf((int *)local_8);
        FUN_004d64a3((int *)local_8);
        bVar1 = false;
      }
    }
    else {
      if (!bVar1) {
        FUN_004d64b9((int *)local_8);
        bVar1 = true;
      }
      if (param_2 == 0x14) {
        FUN_004fa909(param_1);
      }
      else if (param_2 == 0x15) {
        FUN_004fa93b(param_1);
      }
    }
    uVar4 = FUN_0045842a();
    cVar2 = (char)uVar4;
  }
  if (bVar1) {
    FUN_004d64cf((int *)local_8);
    FUN_004d64a3((int *)local_8);
  }
  FUN_004d6314(local_8);
  return;
}


