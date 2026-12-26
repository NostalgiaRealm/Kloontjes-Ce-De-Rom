
/* ==== FUN_1380_05b8 @ 1380:05b8 ==== 
 * signature: undefined __stdcall16far FUN_1380_05b8(int * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1380:05b8-1380:063b
 */

void __stdcall16far FUN_1380_05b8(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_10 [4];
  undefined2 local_8;
  int local_6;
  int local_4;
  
  if (param_4 != 0 || param_3 != 0) {
    local_4 = *(int *)(param_3 + 0x14) - *(int *)(param_3 + 0x10);
    local_6 = *(int *)(param_3 + 0x16) - *(int *)(param_3 + 0x12);
    local_8 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_3 + 0x82) + 0x10);
    iVar1 = ISICONIC();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      GETCLIENTRECT(0x1778,local_10,unaff_SS);
    }
  }
  return;
}


