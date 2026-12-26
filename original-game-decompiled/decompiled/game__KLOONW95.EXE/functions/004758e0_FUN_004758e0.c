
/* ==== FUN_004758e0 @ 004758e0 ==== 
 * signature: undefined __stdcall FUN_004758e0(void)
 * body: 004758e0-00475a3c
 */

void FUN_004758e0(void)

{
  bool bVar1;
  ushort uVar2;
  size_t sVar3;
  int *piVar4;
  longlong lVar5;
  byte local_250;
  char local_24f [263];
  undefined1 local_148 [20];
  ushort local_134;
  byte local_12e;
  char local_12d [289];
  int local_c;
  int local_8;
  
  local_c = 4;
  piVar4 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  if (*piVar4 == 4) {
    local_8 = piVar4[1];
  }
  else if (*piVar4 == 9) {
    lVar5 = FUN_00474862();
    local_8 = (int)lVar5;
  }
  else {
    local_c = 2;
    local_8 = 0;
    if (*piVar4 == 1) {
      FUN_004821a8((undefined4 *)piVar4[1],&local_250);
      if (local_250 == 0xff) {
        sVar3 = _strlen(local_24f);
      }
      else {
        sVar3 = (size_t)local_250;
      }
      if (sVar3 != 0) {
        FUN_00470736((int)local_148,&local_250);
        FUN_00470856((int)local_148);
        if (local_12e == 0xff) {
          sVar3 = _strlen(local_12d);
          uVar2 = (ushort)sVar3;
        }
        else {
          uVar2 = (ushort)local_12e;
        }
        bVar1 = false;
        if ((uVar2 == 1) && (local_12d[0] == '-')) {
          bVar1 = true;
          FUN_00470856((int)local_148);
          if (local_12e == 0xff) {
            sVar3 = _strlen(local_12d);
            uVar2 = (ushort)sVar3;
          }
          else {
            uVar2 = (ushort)local_12e;
          }
        }
        if (local_134 == uVar2) {
          FUN_00503a88(&local_12e,&local_8);
          local_c = 4;
          if (bVar1) {
            local_8 = -local_8;
          }
        }
      }
    }
  }
  FUN_00482f0c(&local_c);
  return;
}


