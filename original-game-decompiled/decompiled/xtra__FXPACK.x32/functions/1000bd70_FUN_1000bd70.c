
/* ==== FUN_1000bd70 @ 1000bd70 ==== 
 * signature: int __stdcall FUN_1000bd70(void)
 * body: 1000bd70-1000bee0
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_1000bd70(void)

{
  undefined1 **ppuVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  longlong lVar3;
  int in_stack_0000001c;
  undefined1 **ppuVar4;
  undefined1 **ppuStack_28;
  char *pcStack_24;
  undefined1 *puStack_20;
  undefined4 local_10;
  undefined4 *puStack_c;
  
  puStack_20 = (undefined1 *)&local_10;
  pcStack_24 = s_InterpolateNow_10043208;
  ppuVar1 = *(undefined1 ***)(in_stack_0000001c + 4);
  ppuStack_28 = ppuVar1;
  iVar2 = (**(code **)(*ppuVar1 + 0x20))();
  if (iVar2 == 0) {
    ppuVar4 = ppuVar1;
    iVar2 = (**(code **)(*ppuVar1 + 0x20))(ppuVar1,s_SetInterpolation_100431f4);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*ppuVar1 + 0x20))();
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*ppuVar1 + 0x20))(ppuVar1,s_GetAngle_100431dc,&ppuStack_28);
        if (iVar2 == 0) {
          if (ppuVar1 == ppuStack_28) {
            *(undefined4 *)(unaff_EBX + 0x85c) = 1;
            *puStack_c = 1;
            return 0;
          }
          if (ppuStack_28 == (undefined1 **)s_UseRadians_100431e8) {
            iVar2 = FUN_1002e970((int)pcStack_24,(int)puStack_20,unaff_EDI,in_stack_0000001c,
                                 local_10,puStack_c,unaff_EBX + 0x858);
            return iVar2;
          }
          if (ppuStack_28 == &puStack_20) {
            iVar2 = FUN_1002e9c0((int)pcStack_24,(int)puStack_20,unaff_EDI,in_stack_0000001c,
                                 local_10,puStack_c,unaff_EBX + 0x860);
            return iVar2;
          }
          if (ppuStack_28 == ppuVar4) {
            lVar3 = FUN_1002f350();
            iVar2 = FUN_1002ea00(unaff_ESI,(int *)ppuVar1,*(int *)(unaff_EBX + 0x50) + (int)lVar3,
                                 *(int *)(unaff_EBX + 0x860));
            return iVar2;
          }
          iVar2 = -0x7ffbf821;
        }
      }
    }
  }
  return iVar2;
}


