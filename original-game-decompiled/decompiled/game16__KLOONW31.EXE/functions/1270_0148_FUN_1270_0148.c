
/* ==== FUN_1270_0148 @ 1270:0148 ==== 
 * signature: undefined __stdcall16far FUN_1270_0148(undefined4 * param_1, undefined2 param_2, int * param_3, undefined2 param_4, ulong * param_5, undefined2 param_6, undefined2 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, int * param_13)
 * body: 1270:0148-1270:018a;1270:018c-1270:0277
 */

void __stdcall16far
FUN_1270_0148(undefined4 *param_1,undefined2 param_2,int *param_3,undefined2 param_4,ulong *param_5,
             undefined2 param_6,undefined2 param_7,undefined4 param_8,undefined4 param_9,
             undefined4 param_10,undefined4 param_11,undefined4 param_12,int *param_13)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 local_12 [8];
  uint local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  local_a = 0;
  local_8 = *(uint *)((int)*param_1 + 10);
  if (local_8 == DAT_1628_0f98) {
    uVar1 = *(undefined4 *)((int)*param_1 + 6);
    local_8 = CREATERECTRGN(unaff_CS,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
    local_a = (uint)(local_8 != 0);
    unaff_CS = 0x1778;
  }
  GETCLIPBOX(unaff_CS,local_12,unaff_SS);
  local_6 = CREATERECTRGNINDIRECT(0x1778,local_12);
  iVar4 = 0;
  uVar5 = 0;
  iVar2 = CREATERECTRGN();
  local_4 = iVar2;
  if (((local_8 != 0) && (iVar2 != 0)) && (local_6 != 0)) {
    COMBINERGN(0x1778,1,local_6,local_8);
    iVar4 = iVar2;
  }
  SAVEDC(0x1778,DAT_1628_0f82,iVar4,uVar5);
  if (local_4 != 0) {
    SELECTCLIPRGN(0x1778,local_4);
  }
  if ((*(byte *)((int *)param_13 + 0x19) & 0x20) == 0) {
    FUN_1200_0f7a(param_3,param_4,param_5,CONCAT22(param_7,param_6),param_8,param_9,param_10,
                  param_11,param_12,param_13);
  }
  else {
    FUN_1040_0092((ulong *)CONCAT22(param_6,param_5),param_8,(int)param_9,
                  (int)((ulong)param_9 >> 0x10),param_10,(int)param_11,
                  (int)((ulong)param_11 >> 0x10),param_13);
  }
  uVar3 = CONCAT22(DAT_1628_0f82,0xffff);
  RESTOREDC();
  if (local_a != 0) {
    uVar3 = (ulong)local_8;
    DELETEOBJECT();
  }
  if (local_4 != 0) {
    DELETEOBJECT(0x1778,local_4,uVar3);
  }
  if (local_6 != 0) {
    DELETEOBJECT(0x1778,local_6,uVar3);
  }
  return;
}


