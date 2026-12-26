
/* ==== FUN_1098_0630 @ 1098:0630 ==== 
 * signature: undefined __stdcall16far FUN_1098_0630(int * param_1, int param_2)
 * body: 1098:0630-1098:06f9
 */

void __stdcall16far FUN_1098_0630(int *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 uVar3;
  int unaff_SS;
  int local_4;
  
  FUN_1098_03de();
  param_1[1] = *(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x114);
  param_1[2] = *(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x11c);
  pbVar1 = (byte *)*(undefined4 *)&DAT_1628_0f7e;
  uVar3 = (undefined2)((ulong)pbVar1 >> 0x10);
  pbVar2 = (byte *)pbVar1;
  if ((*pbVar1 & 0x40) == 0) {
    *param_1 = *(int *)(pbVar2 + 0x112);
    param_1[3] = *(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x118);
  }
  else {
    *param_1 = *(int *)(pbVar2 + 0x112) + *(int *)(pbVar2 + 0x118);
    param_1[3] = 0;
  }
  if ((*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xc) != 0) || (*(int *)&DAT_1628_039a != 0)) {
    FUN_1360_08c8((int *)CONCAT22(param_2,param_1),param_1 + 2,param_2);
    local_4 = 0;
    FUN_1360_08c8((int *)CONCAT22(param_2,param_1 + 1),&local_4,unaff_SS);
    local_4 = 0;
    FUN_1360_08c8((int *)CONCAT22(param_2,param_1 + 3),&local_4,unaff_SS);
  }
  return;
}


