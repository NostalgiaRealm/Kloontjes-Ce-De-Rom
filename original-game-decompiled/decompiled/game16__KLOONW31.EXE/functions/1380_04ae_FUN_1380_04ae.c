
/* ==== FUN_1380_04ae @ 1380:04ae ==== 
 * signature: undefined2 __stdcall16far FUN_1380_04ae(long * param_1, int param_2, int param_3)
 * body: 1380:04ae-1380:04dc;1380:04de-1380:0534;1380:0536-1380:0556;1380:0558-1380:0572;1380:0574-1380:05b7
 */

undefined2 __stdcall16far FUN_1380_04ae(long *param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int in_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  *param_1 = 0;
  uVar3 = 0;
  if (param_3 == -1) {
    if (param_2 == -1) {
      uVar3 = 1;
    }
    else if (param_2 == -6) {
      lVar1 = *(long *)0x112a;
      *param_1 = lVar1;
      if (lVar1 != 0) {
        uVar3 = 6;
      }
    }
    else if (param_2 == -8) {
      lVar1 = *(long *)0x112e;
      *param_1 = lVar1;
      if (lVar1 != 0) {
        uVar3 = 8;
      }
    }
    else if (param_2 == -7) {
      lVar1 = *(long *)0x112e;
      *param_1 = lVar1;
      if (lVar1 != 0) {
        uVar3 = 7;
      }
    }
    else if (param_2 == -5) {
      iVar2 = FUN_1380_11a4();
      *(int *)param_1 = iVar2;
      *(int *)((int)(long *)param_1 + 2) = in_DX;
      if (in_DX != 0 || (int)*param_1 != 0) {
        uVar3 = 5;
      }
    }
    else if ((param_2 == -4) && (lVar1 = *(long *)0x1132, *param_1 = lVar1, lVar1 != 0)) {
      uVar3 = 4;
    }
  }
  else {
    iVar2 = FUN_1380_0438(CONCAT22(param_2,param_3));
    if (((iVar2 != 0) && (iVar2 != *(int *)&DAT_1628_2bf6)) && (iVar2 != *(int *)&DAT_1628_2bf4)) {
      uVar3 = 3;
      FUN_1220_0328((undefined2 *)0x0,(undefined2 *)param_1,iVar2);
    }
  }
  return uVar3;
}


