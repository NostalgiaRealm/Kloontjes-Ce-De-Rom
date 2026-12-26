
/* ==== FUN_1328_090a @ 1328:090a ==== 
 * signature: undefined __stdcall16far FUN_1328_090a(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, undefined4 param_9)
 * body: 1328:090a-1328:09e7
 */

void __stdcall16far
FUN_1328_090a(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             long param_5,undefined4 param_6,int param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int local_6;
  
  puVar3 = (undefined2 *)&DAT_1628_1148;
  uVar5 = 0x924;
  iVar1 = FUN_1148_0000();
  local_6 = 0;
  if (iVar1 != 0) {
    puVar3 = (undefined2 *)0x1778;
    uVar5 = (undefined2)param_5;
    local_6 = CREATECOMPATIBLEBITMAP
                        ((undefined2 *)&DAT_1628_1148,(undefined2)param_5,
                         *(undefined2 *)((int)param_2 + 4));
    if (local_6 != 0) {
      SETDIBITS();
      iVar2 = FUN_1060_0864(local_6,iVar1);
      uVar5 = DAT_1628_0f82;
      if (param_5 == CONCAT22(param_8,param_7)) {
        BITBLT();
      }
      else {
        STRETCHBLT(0x1060,param_1,param_5,param_6,iVar1,param_7,param_8,param_9);
      }
      puVar3 = (undefined2 *)0x1060;
      FUN_1060_0864(iVar2,iVar1);
    }
  }
  puVar4 = puVar3;
  if (local_6 != 0) {
    puVar4 = (undefined2 *)0x1778;
    DELETEOBJECT(puVar3,local_6,uVar5);
  }
  if (iVar1 != 0) {
    DELETEDC(puVar4,iVar1);
  }
  return;
}


