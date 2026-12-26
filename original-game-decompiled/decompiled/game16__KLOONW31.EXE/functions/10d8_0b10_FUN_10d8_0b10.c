
/* ==== FUN_10d8_0b10 @ 10d8:0b10 ==== 
 * signature: undefined __stdcall16far FUN_10d8_0b10(char param_1, int param_2, undefined2 param_3, ulong * param_4, long * param_5)
 * body: 10d8:0b10-10d8:0bb9
 */

void __stdcall16far
FUN_10d8_0b10(char param_1,int param_2,undefined2 param_3,ulong *param_4,long *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int in_DX;
  long lVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_1010_01b6(*param_5);
  if (in_DX != 0 || iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x14) = param_4;
    if (param_1 == '\0') {
      puVar1 = (undefined4 *)*(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(iVar2 + 0x12);
      if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
        lVar3 = FUN_1018_03ac(param_4);
        if ((-1 < lVar3) && (((int)((ulong)lVar3 >> 0x10) != 0 || (32000 < (uint)lVar3)))) {
          FUN_1150_01d8(32000,(ulong *)param_4,(int)((ulong)param_4 >> 0x10));
        }
        *(undefined4 *)((int)*puVar1 + 0x3e) = param_4;
        uVar4 = FUN_1018_03ac(param_4);
        *(undefined2 *)((int)*puVar1 + 0x3c) = (int)uVar4;
      }
    }
    else {
      FUN_10d8_022c(param_2,*param_5);
    }
  }
  FUN_1220_0596(0x2005,*param_5);
  return;
}


