
/* ==== FUN_10004fa0 @ 10004fa0 ==== 
 * signature: undefined4 __cdecl FUN_10004fa0(uint param_1, int param_2, int param_3, int param_4, undefined4 * param_5, int param_6, int param_7)
 * body: 10004fa0-10005022
 */

undefined4 __cdecl
FUN_10004fa0(uint param_1,int param_2,int param_3,int param_4,undefined4 *param_5,int param_6,
            int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int local_8;
  int local_4;
  
  FUN_100010e0(param_6,param_2,&local_8,&local_4);
  uVar3 = (int)param_1 >> 0x1f;
  if ((-1 < *(int *)(param_3 + 0x14)) && (*(int *)(param_3 + 0x14) < 2)) {
    uVar2 = *(uint *)(param_3 + 0x10);
    puVar4 = (undefined4 *)
             (param_4 +
             (((param_1 ^ uVar3) - uVar3 & 0x7f ^ uVar3) - uVar3) * local_8 * param_7 * 0x80);
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_5 = *puVar4;
      puVar4 = puVar4 + 1;
      param_5 = param_5 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)param_5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_5 = (undefined4 *)((int)param_5 + 1);
    }
    return 0;
  }
  return 0x800412c3;
}


