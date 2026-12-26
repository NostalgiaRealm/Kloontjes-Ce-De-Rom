
/* ==== FUN_004bec31 @ 004bec31 ==== 
 * signature: uint __stdcall FUN_004bec31(void)
 * body: 004bec31-004bec9a
 */

uint FUN_004bec31(void)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004a83a5(&local_18,&local_14,&local_10,&local_c,&local_8);
  iVar1 = FUN_0043808a(s_Memory_005272c0,s_ExtraMemory_0052a274,400);
  DAT_0053507c = iVar1 * 1000;
  iVar1 = FUN_0043808a(s_Memory_005272c0,s_HeadRoomNegative_0052a260,1);
  if (iVar1 != 0) {
    DAT_0053507c = -DAT_0053507c;
  }
  uVar2 = FUN_004bee62();
  return uVar2 & 0xffff0000;
}


