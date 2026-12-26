
/* ==== FUN_10005bf0 @ 10005bf0 ==== 
 * signature: undefined __stdcall FUN_10005bf0(int param_1, int param_2)
 * body: 10005bf0-10005d36
 */

void FUN_10005bf0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  wchar_t *_Source;
  uint uVar3;
  int iVar4;
  int *unaff_ESI;
  undefined1 **ppuVar5;
  size_t _Count;
  char *pcVar6;
  undefined8 uStack_90;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined1 *puStack_78;
  undefined1 local_64 [4];
  undefined1 auStack_60 [96];
  
  iVar4 = param_2 * 0x40;
  iVar2 = **(int **)(*(int *)(param_1 + 4) + 0x54) + iVar4;
  if (((*(int *)(iVar2 + 0x18) == 0) &&
      (piStack_7c = *(int **)(iVar2 + 0x14), piStack_7c != (int *)0x0)) &&
     (*(int *)(iVar2 + 0x10) != 0)) {
    puStack_78 = local_64;
    piStack_80 = (int *)0x10005c36;
    iVar2 = (**(code **)(*piStack_7c + 0x44))();
    if (iVar2 == 0) {
      puStack_88 = auStack_60;
      piStack_80 = (int *)s_MIOKey_FileType_10015dc8;
      uStack_84 = 0x58;
      uStack_90._4_4_ = 9;
      iVar2 = (**(code **)(*unaff_ESI + 0x14))();
      if (iVar2 == -0x7ffbffd5) {
        iVar2 = (**(code **)(*piStack_80 + 0x14))
                          (piStack_80,3,&stack0xffffff8c,0x58,s_MIOKey_FileType_10015dc8);
      }
      if (iVar2 == 0) {
        iVar2 = thunk_FUN_10004b90(param_1,&stack0xffffff8c);
        *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + iVar4) = iVar2;
      }
      pcVar6 = s_MIOKey_FileModifyDate_10015dac;
      iVar2 = (**(code **)(*piStack_80 + 0x14))(piStack_80,5,&piStack_7c,8);
      if (iVar2 == 0) {
        _Count = 0x58;
        _Source = FID_conflict___wctime(&uStack_90);
        _strncpy((char *)&puStack_88,(char *)_Source,_Count);
        uVar3 = 0xffffffff;
        ppuVar5 = &puStack_88;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *(char *)ppuVar5;
          ppuVar5 = (undefined1 **)((int)ppuVar5 + 1);
        } while (cVar1 != '\0');
        *(undefined1 *)((int)&uStack_90 + ~uVar3 + 6) = 0;
      }
      else if (iVar2 == -0x7ffbffd6) {
        iVar2 = (**(code **)(*(int *)pcVar6 + 0x14))
                          (pcVar6,9,&puStack_88,0x58,s_last_modified_10015d9c);
      }
      if (iVar2 == 0) {
        iVar2 = thunk_FUN_10004b90(param_1,(char *)&puStack_88);
        *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + iVar4) = iVar2;
      }
      (**(code **)(*(int *)pcVar6 + 8))(pcVar6);
    }
  }
  return;
}


