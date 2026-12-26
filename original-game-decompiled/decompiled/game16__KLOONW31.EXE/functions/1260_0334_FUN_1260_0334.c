
/* ==== FUN_1260_0334 @ 1260:0334 ==== 
 * signature: int * __stdcall16far FUN_1260_0334(undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined2 param_6, undefined4 param_7, char param_8, undefined2 param_9, undefined2 param_10, undefined4 * param_11, undefined2 param_12, int * param_13, uint * param_14)
 * body: 1260:0334-1260:0372;1260:0374-1260:0426;1260:0428-1260:050d
 */

int * __stdcall16far
FUN_1260_0334(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined1 param_5,undefined2 param_6,undefined4 param_7,char param_8,
             undefined2 param_9,undefined2 param_10,undefined4 *param_11,undefined2 param_12,
             int *param_13,uint *param_14)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined2 unaff_SS;
  int *piVar4;
  byte local_11a [262];
  uint local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  int *local_a;
  uint *local_8;
  int *local_6;
  
  local_6 = (int *)ZEXT24((int *)local_6);
  piVar3 = (int *)0x0;
  if ((param_13 == (int *)0x0) && (param_14 == (uint *)0x0)) {
    piVar4 = FUN_1138_03fc(0xaa);
    param_14 = (uint *)((ulong)piVar4 >> 0x10);
    param_13 = (int *)piVar4;
    local_6 = (int *)(ZEXT24(param_14) << 0x10);
    piVar3 = param_13;
  }
  if (param_14 == (uint *)0x0 && param_13 == (int *)0x0) {
    return (int *)0x0;
  }
  local_6 = (int *)CONCAT22(local_6._2_2_,piVar3);
  local_8 = param_14;
  *(undefined4 *)(param_13 + 0x4e) = param_3;
  (param_13 + 0x50)[0] = 0;
  (param_13 + 0x50)[1] = 0;
  param_13[0x52] = -1;
  param_13[0x53] = 0;
  param_13[0x54] = 0;
  DAT_1628_027a = param_14;
  DAT_1628_0274 = 1;
  DAT_1628_0278 = param_13;
  local_a = param_13;
  FUN_1248_01f2(1);
  local_11a[1] = 0;
  local_11a[0] = 0;
  iVar2 = FUN_1260_088e(local_11a,unaff_SS,param_1,(undefined2 *)CONCAT22(param_12,param_11));
  piVar4 = FUN_10f8_0ad2(param_4,param_5,CONCAT22((int)param_7,param_6),
                         (uint)((ulong)param_7 >> 0x10),0,(byte *)CONCAT22(unaff_SS,local_11a),
                         param_11,param_12,(int *)CONCAT22(param_14,param_13),iVar2);
  piVar3 = local_a;
  if (piVar4 == (int *)0x0) {
    if (local_6 != (int *)0x0) {
      FUN_1138_005a((int)(int *)local_6,(int)((ulong)local_6 >> 0x10));
    }
    piVar3 = (int *)0x0;
    local_8 = (uint *)0x0;
  }
  else {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_e));
    FUN_1608_6fbe((int)piVar3,local_8);
    *DAT_1628_0f7e = *DAT_1628_0f7e | 0x10;
    local_6 = (int *)GETSYSCOLOR((uint *)&UINT_1628_1608,5);
    local_14 = CONCAT11((char)local_6,(char)local_6);
    uVar1 = (undefined1)((ulong)local_6 >> 8);
    local_12 = CONCAT11(uVar1,uVar1);
    uVar1 = (undefined1)((ulong)local_6 >> 0x10);
    local_10 = CONCAT11(uVar1,uVar1);
    FUN_1018_011e((uint *)CONCAT22(unaff_SS,&local_14));
    local_6 = (int *)GETSYSCOLOR(0x1018,0x12);
    local_14 = CONCAT11((char)local_6,(char)local_6);
    uVar1 = (undefined1)((ulong)local_6 >> 8);
    local_12 = CONCAT11(uVar1,uVar1);
    uVar1 = (undefined1)((ulong)local_6 >> 0x10);
    local_10 = CONCAT11(uVar1,uVar1);
    FUN_1040_0830((uint *)CONCAT22(unaff_SS,&local_14));
    FUN_1608_6fbe((int)local_e,(uint *)((ulong)local_e >> 0x10));
    piVar3[0x36] = 2;
    FUN_1260_0a50(param_1,(long)CONCAT22(local_8,piVar3));
    if (param_8 != '\0') {
      FUN_10f8_0a28((int)piVar3,(int)local_8);
    }
  }
  DAT_1628_0274 = 0;
  return (int *)CONCAT22(local_8,piVar3);
}


