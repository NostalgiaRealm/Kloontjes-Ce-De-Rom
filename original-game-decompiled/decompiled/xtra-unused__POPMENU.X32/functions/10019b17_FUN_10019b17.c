
/* ==== FUN_10019b17 @ 10019b17 ==== 
 * signature: uint __thiscall FUN_10019b17(void * this, int * param_1)
 * body: 10019b17-10019b61;10019b67-10019bb3;10019bb9-10019c7c
 */

uint __thiscall FUN_10019b17(void *this,int *param_1)

{
  uint uVar1;
  uint local_144;
  CHAR local_140 [264];
  int local_38 [10];
  HWND local_10;
  int local_c;
  int local_8;
  
  local_144 = 0;
  local_8 = 1;
  local_10 = (HWND)0x0;
  local_c = 0;
  if (*(short *)((int)this + 0x7a4) != 0) {
    FUN_10019c7d(this,(int)param_1,local_140,&local_8);
    if (local_8 == 0) {
      FUN_1001a1e8(param_1,(int *)((int)this + 0x7a8),0);
      local_144 = 0xffffdfe3;
    }
    else {
      if (*(short *)((int)this + 0x7a4) == 1) {
        local_144 = FUN_1001b8e0(local_140,local_10);
      }
      else if (*(short *)((int)this + 0x7a4) == 2) {
        uVar1 = FUN_1001a5ed(param_1,(int)local_140);
        local_144 = FUN_100175af(uVar1,1,1);
      }
      if (local_c != 0) {
        FUN_1001a1e8(param_1,local_38,0);
      }
    }
  }
  return local_144;
}


