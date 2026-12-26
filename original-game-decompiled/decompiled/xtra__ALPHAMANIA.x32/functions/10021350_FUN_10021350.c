
/* ==== FUN_10021350 @ 10021350 ==== 
 * signature: undefined __thiscall FUN_10021350(void * this, int param_1, undefined4 * param_2)
 * body: 10021350-100214a0
 */

void __thiscall FUN_10021350(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *this_00;
  undefined4 *puVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[0xd] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[2] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[6] = 1;
    param_2[0x13] = 1;
    param_2[3] = 0xff;
    param_2[6] = 1;
    param_2[10] = 0;
    param_2[0xb] = 0xfffe;
    param_2[0xc] = 0xfffe;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0xff;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x58) = 0xfffe;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c) = 0xfffe;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x70) = 8;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x6c) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x78) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x7c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x88) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x8c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x90) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x94) = 0;
  this_00 = (void *)FUN_10018f90(0x54,this);
  if (this_00 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_10018fd0(this_00,(int *)0x0,&DAT_100336d8,0,0,this,(int *)0x0,(void *)0x0);
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x60);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_10019570(puVar1);
    }
    *(undefined4 **)(*(int *)(param_1 + 4) + 0x60) = puVar2;
  }
  return;
}


