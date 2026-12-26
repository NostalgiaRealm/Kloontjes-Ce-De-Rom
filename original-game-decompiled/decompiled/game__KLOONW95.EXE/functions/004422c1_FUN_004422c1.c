
/* ==== FUN_004422c1 @ 004422c1 ==== 
 * signature: short __stdcall FUN_004422c1(int param_1, int * param_2)
 * body: 004422c1-0044237b
 */

short FUN_004422c1(int param_1,int *param_2)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  uint *puVar4;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined1 local_5;
  
  cVar2 = FUN_004db4e6();
  if (cVar2 != '\0') {
    cVar2 = FUN_004bed73(200000,1);
    if (cVar2 == '\0') {
      return -0x6c;
    }
    FUN_004a83a5((undefined4 *)0x0,&local_14,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    sVar3 = FUN_004377ce(&local_c,&local_8,param_2,0,&local_5);
    if (sVar3 != 0) {
      return sVar3;
    }
    *(undefined2 *)(param_1 + 0x24) = local_8;
    psVar1 = (short *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x2a) = local_c;
    FUN_004db97a(local_c,psVar1);
    FUN_004dd934(psVar1,-*(short *)(param_1 + 0x1a),-*psVar1);
    puVar4 = FUN_00442628(param_1,param_2);
    *(uint **)(param_1 + 0x34) = puVar4;
    FUN_004a83a5((undefined4 *)0x0,&local_10,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    *(int *)(param_1 + 0x26) = local_14 - local_10;
    if (local_14 - local_10 < 0) {
      *(undefined4 *)(param_1 + 0x26) = 0;
    }
  }
  return 0;
}


