
/* ==== FUN_1248_08d2 @ 1248:08d2 ==== 
 * signature: ulong * __stdcall16far FUN_1248_08d2(void)
 * body: 1248:08d2-1248:099a
 */

ulong * __stdcall16far FUN_1248_08d2(void)

{
  ulong *puVar1;
  ulong *puVar2;
  int extraout_DX;
  int iVar3;
  int extraout_DX_00;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_8;
  int local_4;
  
  GETWINDOWRECT(unaff_CS,&local_1a,unaff_SS);
  GETCLIENTRECT();
  CLIENTTOSCREEN(0x1778,&local_12,unaff_SS);
  CLIENTTOSCREEN();
  if ((((local_12 == local_1a) && (local_10 == local_18)) && (local_e == local_16)) &&
     (local_c == local_14)) {
    return (ulong *)0x0;
  }
  iVar3 = extraout_DX;
  puVar1 = (ulong *)FUN_1060_0590();
  local_8 = iVar3;
  if (iVar3 != 0 || puVar1 != (ulong *)0x0) {
    FUN_1138_0480(local_14,local_16,local_18,local_1a,(ulong *)CONCAT22(iVar3,puVar1));
    iVar3 = extraout_DX_00;
    puVar2 = (ulong *)FUN_1060_0590();
    if (iVar3 != 0 || puVar2 != (ulong *)0x0) {
      local_4 = iVar3;
      FUN_1138_0480(local_c,local_e,local_10,local_12,(ulong *)CONCAT22(iVar3,puVar2));
      FUN_1270_02a8((ulong *)CONCAT22(local_8,puVar1),(ulong *)CONCAT22(local_4,puVar2),
                    (ulong *)CONCAT22(local_8,puVar1));
      FUN_1060_081e((ulong *)CONCAT22(local_4,puVar2));
    }
  }
  return (ulong *)CONCAT22(local_8,puVar1);
}


