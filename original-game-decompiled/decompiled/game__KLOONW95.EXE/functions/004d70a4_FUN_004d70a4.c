
/* ==== FUN_004d70a4 @ 004d70a4 ==== 
 * signature: undefined2 __stdcall FUN_004d70a4(int * param_1, uint * param_2)
 * body: 004d70a4-004d7137
 */

undefined2 FUN_004d70a4(int *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined3 extraout_var;
  uint uVar3;
  void *this;
  uint uVar4;
  undefined2 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = 0;
  puVar2 = FUN_004c3efb(param_2,(uint *)&DAT_005368b0);
  if ((short)puVar2[8] < 2) {
    bVar1 = FUN_004c2ef8(this,puVar2,0,0);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      uVar5 = 0xff68;
    }
    else {
      local_8 = *(undefined4 *)((int)puVar2 + 10);
      uVar4 = 0;
      local_c = *(undefined4 *)((int)puVar2 + 6);
      FUN_004c311a(puVar2,(short *)&local_c,1,0,0);
      *(byte *)((int)puVar2 + 0x33) = *(byte *)((int)puVar2 + 0x33) | 1;
      FUN_004c304a((int)puVar2,1);
      if ((*(byte *)((int)puVar2 + 0x33) & 4) == 0) {
        uVar4 = puVar2[0x12];
        uVar3 = 0;
      }
      else {
        uVar3 = puVar2[0xf];
      }
      FUN_004c7c9f(param_1,*(undefined4 *)((int)puVar2 + 6),*(undefined4 *)((int)puVar2 + 10),uVar4,
                   uVar3);
    }
  }
  else {
    uVar5 = 0xff6c;
  }
  return uVar5;
}


