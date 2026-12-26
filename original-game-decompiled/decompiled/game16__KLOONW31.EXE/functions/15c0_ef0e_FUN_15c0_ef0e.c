
/* ==== FUN_15c0_ef0e @ 15c0:ef0e ==== 
 * signature: undefined __stdcall16far FUN_15c0_ef0e(long * param_1, undefined4 param_2)
 * body: 15c0:ef0e-15c0:ef5c;15c0:ef5e-15c0:efda
 */

void __stdcall16far FUN_15c0_ef0e(long *param_1,undefined4 param_2)

{
  long *plVar1;
  undefined2 in_DX;
  undefined2 unaff_SS;
  long lVar2;
  uint uVar3;
  undefined2 local_10e;
  undefined2 local_6;
  undefined2 local_4;
  
  plVar1 = (long *)FUN_1010_0052(param_2);
  local_6 = in_DX;
  lVar2 = FUN_15c0_f3d4(0x106,ZEXT24(&local_10e) << 0x10,CONCAT22(2,unaff_SS),
                        (long *)CONCAT22(in_DX,plVar1));
  if (lVar2 == 0) {
    local_10e = 0;
  }
  if (((*(byte *)(plVar1 + 3) & 0x40) == 0) && ((*(byte *)((int)plVar1 + 0xd) & 2) == 0)) {
    local_4 = 2;
  }
  else {
    local_4 = *(undefined2 *)
               ((int)*DAT_1628_0bea +
                *(int *)((int)param_2 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168 +
               0x10);
  }
  uVar3 = (uint)((ulong)param_1 >> 0x10);
  FUN_1608_3b32(CONCAT22(local_4,0x104),(byte *)CONCAT22(unaff_SS,&local_10e),(long *)param_1,uVar3)
  ;
  *(undefined1 *)((int)&local_10e + (local_10e & 0xff) + 1) = 0;
  FUN_15c0_f3d4(0x106,ZEXT24(&local_10e) << 0x10,CONCAT22(3,unaff_SS),
                (long *)CONCAT22(local_6,plVar1));
  *(undefined1 *)((int)&local_10e + (local_10e & 0xff) + 1) = 0;
  FUN_1180_02ea((undefined2 *)CONCAT22(unaff_SS,&local_10e),(long *)param_1,uVar3);
  return;
}


