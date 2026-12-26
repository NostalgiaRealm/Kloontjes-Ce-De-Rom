
/* ==== FUN_004241ba @ 004241ba ==== 
 * signature: undefined __stdcall FUN_004241ba(int param_1, int param_2)
 * body: 004241ba-00424242
 */

void FUN_004241ba(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  
  if (*(int *)(param_1 + 0x78) == 0) {
    sVar1 = FUN_004df72d(param_2);
  }
  else {
    sVar1 = FUN_004df5cb(param_2);
    if (sVar1 != 0) {
      return;
    }
    uVar2 = FUN_004df368(param_2,*(undefined4 *)(param_1 + 0x78));
    sVar1 = (short)uVar2;
  }
  if (sVar1 == 0) {
    *(undefined1 *)(param_1 + 0x83) = 1;
    local_30 = 0x52494658;
    local_28 = *(undefined4 *)(param_1 + 8);
    local_2c = 0x60;
    local_24 = 0x696d6170;
    local_20 = 0x18;
    _memset(local_1c,0,0x18);
    local_18 = 0xffffffff;
    FUN_004df33d(param_2,&local_30,0x2c);
  }
  return;
}


