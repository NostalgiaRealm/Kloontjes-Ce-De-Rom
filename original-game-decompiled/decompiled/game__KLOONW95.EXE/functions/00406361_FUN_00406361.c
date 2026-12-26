
/* ==== FUN_00406361 @ 00406361 ==== 
 * signature: undefined __stdcall FUN_00406361(int * param_1, short param_2)
 * body: 00406361-004063ff
 */

void FUN_00406361(int *param_1,short param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_1;
  uVar2 = *(byte *)(iVar1 + 1) & 0x3f;
  if (DAT_005317f8 == '\0') goto LAB_004063cb;
  if (9 < uVar2) {
    if (uVar2 == 0x20) {
      FUN_00406151((ushort)*(byte *)(iVar1 + 0x15));
    }
    else {
      if (uVar2 == 0x21) {
        puVar3 = (undefined4 *)&DAT_005317c7;
      }
      else {
        if (uVar2 != 0x23) goto LAB_004063b5;
        puVar3 = (undefined4 *)&DAT_005317cd;
      }
      FUN_004dd954(puVar3);
    }
  }
LAB_004063b5:
  FUN_004b81d7((ushort)*(byte *)(iVar1 + 2));
  FUN_004b8215((ushort)*(byte *)(iVar1 + 3));
LAB_004063cb:
  FUN_00406194(param_1[5],(undefined4 *)param_1[2],*(byte *)(iVar1 + 0x16) & 0xf,uVar2 + 8,param_2,
               '\0');
  if (DAT_005317f8 != '\0') {
    FUN_00434df9();
  }
  return;
}


