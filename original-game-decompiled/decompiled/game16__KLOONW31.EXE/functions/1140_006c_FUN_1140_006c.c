
/* ==== FUN_1140_006c @ 1140:006c ==== 
 * signature: undefined __stdcall16far FUN_1140_006c(int * param_1, int param_2, uint param_3, uint param_4, int param_5, undefined4 * param_6)
 * body: 1140:006c-1140:00de;1140:00e0-1140:00ea;1140:00ec-1140:017d
 */

void __stdcall16far
FUN_1140_006c(int *param_1,int param_2,uint param_3,uint param_4,int param_5,undefined4 *param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  ulong uVar4;
  uint uVar5;
  undefined2 local_6 [2];
  
  if (param_6 == (undefined4 *)0x0) {
    FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_6),(undefined2 *)CONCAT22(unaff_SS,&param_6)
                  ,*DAT_1628_0f90);
  }
  if (param_5 != 0) {
    param_2 = 8;
  }
  uVar5 = param_3;
  uVar1 = FUN_10b8_0670(param_4);
  uVar4 = FUN_1018_00d4(uVar1,uVar5);
  *param_1 = (int)uVar4;
  puVar2 = (undefined4 *)param_6;
  uVar3 = (undefined2)((ulong)param_6 >> 0x10);
  if (uVar1 == 1) {
    *(undefined2 *)(puVar2 + 8) = 2;
  }
  else {
    if (uVar1 == 2) goto LAB_1140_00fb;
    if (uVar1 == 4) {
      *(undefined2 *)(puVar2 + 8) = 0x10;
    }
    else {
      if (uVar1 != 8) {
        puVar2[8] = 0;
        goto LAB_1140_00fb;
      }
      *(undefined2 *)(puVar2 + 8) = 0x100;
    }
  }
  *(undefined2 *)((int)puVar2 + 0x22) = 0;
LAB_1140_00fb:
  *param_6 = 0x28;
  puVar2[1] = (long)(int)param_3;
  *(int *)(puVar2 + 2) = param_2;
  *(int *)((int)puVar2 + 10) = param_2 >> 0xf;
  *(undefined2 *)(puVar2 + 3) = 1;
  puVar2[4] = 0;
  *(uint *)((int)puVar2 + 0xe) = uVar1;
  puVar2[5] = (long)*param_1 * (long)param_2;
  puVar2[6] = 0xaf0;
  puVar2[7] = 0xaf0;
  puVar2[9] = 0;
  return;
}


