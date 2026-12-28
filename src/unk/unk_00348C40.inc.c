
__asm__(".balign 64");

void syscall_00_00348C40(void) {
    __asm__ volatile("addiu $3, $0, 0x0\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void ResetEE(void) {
    __asm__ volatile("addiu $3, $0, 0x1\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetGsCrt(s32 inter, s32 mode, s32 field) {
    __asm__ volatile("addiu $3, $0, 0x2\n\tsyscall");
}

void syscall_03_00348C70(void) {
    __asm__ volatile("addiu $3, $0, 0x3\n\tsyscall 0" : : : "$3");
}

/* Kernel syscall stub (hand-written). */
void KExit(s32 code) {
    __asm__ volatile("addiu $3, $0, 0x4\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void ResumeIntrDispatch(void) {
    __asm__ volatile("addiu $3, $0, 0x5\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void _LoadExecPS2(void) {
    __asm__ volatile("addiu $3, $0, 0x6\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void _ExecPS2(void) {
    __asm__ volatile("addiu $3, $0, 0x7\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void ResumeT3IntrDispatch(void) {
    __asm__ volatile("addiu $3, $0, 0x8\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void RFU009(void) {
    __asm__ volatile("addiu $3, $0, 0x9\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void AddSbusIntcHandler(void) {
    __asm__ volatile("addiu $3, $0, 0xA\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void RemoveSbusIntcHandler(void) {
    __asm__ volatile("addiu $3, $0, 0xB\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void Interrupt2Iop(void) {
    __asm__ volatile("addiu $3, $0, 0xC\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetVTLBRefillHandler(void) {
    __asm__ volatile("addiu $3, $0, 0xD\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetVCommonHandler(void) {
    __asm__ volatile("addiu $3, $0, 0xE\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetVInterruptHandler(void) {
    __asm__ volatile("addiu $3, $0, 0xF\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 syscall_add_intc_handler_00348D40(s32 a, s32 b, s32 c) {
    __asm__ volatile("addiu $3, $0, 0x10\n\tsyscall");
}

void syscall_add_intc_handler_00348D50(void) {
    __asm__ volatile("addiu $3, $0, 0x10\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 RemoveIntcHandler(s32 cause, s32 id) {
    __asm__ volatile("addiu $3, $0, 0x11\n\tsyscall");
}

s32 syscall_add_dmac_handler_00348D70(s32 a, void *b, s32 c) {
    __asm__ volatile("addiu $3, $0, 0x12\n\tsyscall 0" : : : "$3");
}

/* Kernel syscall stub (hand-written). */
void syscall_add_dmac_handler_00348D80(void) {
    __asm__ volatile("addiu $3, $0, 0x12\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 RemoveDmacHandler(s32 channel, s32 id) {
    __asm__ volatile("addiu $3, $0, 0x13\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 _EnableIntc(s32 a) {
    __asm__ volatile("addiu $3, $0, 0x14\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 _DisableIntc(s32 cause) {
    __asm__ volatile("addiu $3, $0, 0x15\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 _EnableDmac(s32 ch) {
    __asm__ volatile("addiu $3, $0, 0x16\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 _DisableDmac(s32 a) {
    __asm__ volatile("addiu $3, $0, 0x17\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 SetAlarm(u16 a, void (*b)(void), s32 c) {
    __asm__ volatile("addiu $3, $0, 0xFC\n\tsyscall");
}

void syscall_fd_00348DF0(void) {
    __asm__ volatile("addiu $3, $0, 0xFD\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 _iEnableIntc(s32 cause) {
    __asm__ volatile("addiu $3, $0, -0x1A\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 _iDisableIntc(s32 a) {
    __asm__ volatile("addiu $3, $0, -0x1B\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 _iEnableDmac(s32 channel) {
    __asm__ volatile("addiu $3, $0, -0x1C\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 _iDisableDmac(s32 ch) {
    __asm__ volatile("addiu $3, $0, -0x1D\n\tsyscall");
}

void syscall_m_fe_00348E40(void) {
    __asm__ volatile("addiu $3, $0, -0xFE\n\tsyscall 0" : : : "$3");
}

/* Kernel syscall stub (hand-written). */
void iReleaseAlarm(void) {
    __asm__ volatile("addiu $3, $0, -0xFF\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 CreateThread(void *t) {
    __asm__ volatile("addiu $3, $0, 0x20\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 DeleteThread(s32 a) {
    __asm__ volatile("addiu $3, $0, 0x21\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 StartThread(s32 tid, void *arg) {
    __asm__ volatile("addiu $3, $0, 0x22\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void ExitThread(void) {
    __asm__ volatile("addiu $3, $0, 0x23\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void ExitDeleteThread(void) {
    __asm__ volatile("addiu $3, $0, 0x24\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 TerminateThread(s32 a) {
    __asm__ volatile("addiu $3, $0, 0x25\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iTerminateThread(void) {
    __asm__ volatile("addiu $3, $0, -0x26\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void DisableDispatchThread(void) {
    __asm__ volatile("addiu $3, $0, 0x27\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void EnableDispatchThread(void) {
    __asm__ volatile("addiu $3, $0, 0x28\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 ChangeThreadPriority(s32 a, s32 b) {
    __asm__ volatile("addiu $3, $0, 0x29\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iChangeThreadPriority(void) {
    __asm__ volatile("addiu $3, $0, -0x2A\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 RotateThreadReadyQueue(s32 pri) {
    __asm__ volatile("addiu $3, $0, 0x2B\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void _iRotateThreadReadyQueue(void) {
    __asm__ volatile("addiu $3, $0, -0x2C\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void ReleaseWaitThread(void) {
    __asm__ volatile("addiu $3, $0, 0x2D\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iReleaseWaitThread(void) {
    __asm__ volatile("addiu $3, $0, -0x2E\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 GetThreadId(void) {
    __asm__ volatile("addiu $3, $0, 0x2F\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 ReferThreadStatus(s32 id, s32 *st) {
    __asm__ volatile("addiu $3, $0, 0x30\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iReferThreadStatus(void) {
    __asm__ volatile("addiu $3, $0, -0x31\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SleepThread(void) {
    __asm__ volatile("addiu $3, $0, 0x32\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 WakeupThread(s32 id) {
    __asm__ volatile("addiu $3, $0, 0x33\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 _iWakeupThread(s32 id) {
    __asm__ volatile("addiu $3, $0, -0x34\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void CancelWakeupThread(void) {
    __asm__ volatile("addiu $3, $0, 0x35\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iCancelWakeupThread(void) {
    __asm__ volatile("addiu $3, $0, -0x36\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 SuspendThread(s32 id) {
    __asm__ volatile("addiu $3, $0, 0x37\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 _iSuspendThread(s32 tid) {
    __asm__ volatile("addiu $3, $0, -0x38\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void ResumeThread(void) {
    __asm__ volatile("addiu $3, $0, 0x39\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iResumeThread(void) {
    __asm__ volatile("addiu $3, $0, -0x3A\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void RFU059(void) {
    __asm__ volatile("addiu $3, $0, 0x3B\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void RFU060(void) {
    __asm__ volatile("addiu $3, $0, 0x3C\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void RFU061(void) {
    __asm__ volatile("addiu $3, $0, 0x3D\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 EndOfHeap(void) {
    __asm__ volatile("addiu $3, $0, 0x3E\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void syscall_3f_00349050(void) {
    __asm__ volatile("addiu $3, $0, 0x3F\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 CreateSema(s32 *sema) {
    __asm__ volatile("addiu $3, $0, 0x40\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 DeleteSema(s32 id) {
    __asm__ volatile("addiu $3, $0, 0x41\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 SignalSema(s32 id) {
    __asm__ volatile("addiu $3, $0, 0x42\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 iSignalSema(s32 id) {
    __asm__ volatile("addiu $3, $0, -0x43\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 WaitSema(s32 sid) {
    __asm__ volatile("addiu $3, $0, 0x44\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 PollSema(s32 id) {
    __asm__ volatile("addiu $3, $0, 0x45\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iPollSema(void) {
    __asm__ volatile("addiu $3, $0, -0x46\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 ReferSemaStatus(s32 sid, void *status) {
    __asm__ volatile("addiu $3, $0, 0x47\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iReferSemaStatus(void) {
    __asm__ volatile("addiu $3, $0, -0x48\n\tsyscall");
}

void syscall_49_003490F0(void) {
    __asm__ volatile("addiu $3, $0, 0x49\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetOsdConfigParam(void) {
    __asm__ volatile("addiu $3, $0, 0x4A\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void GetOsdConfigParam(void) {
    __asm__ volatile("addiu $3, $0, 0x4B\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void GetGsHParam(void) {
    __asm__ volatile("addiu $3, $0, 0x4C\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void GetGsVParam(void) {
    __asm__ volatile("addiu $3, $0, 0x4D\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetGsHParam(void) {
    __asm__ volatile("addiu $3, $0, 0x4E\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetGsVParam(void) {
    __asm__ volatile("addiu $3, $0, 0x4F\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void CreateEventFlag(void) {
    __asm__ volatile("addiu $3, $0, 0x50\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void DeleteEventFlag(void) {
    __asm__ volatile("addiu $3, $0, 0x51\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetEventFlag(void) {
    __asm__ volatile("addiu $3, $0, 0x52\n\tsyscall");
}

void syscall_m_53_00349190(void) {
    __asm__ volatile("addiu $3, $0, -0x53\n\tsyscall 0" : : : "$3");
}

/* Kernel syscall stub (hand-written). */
void xlaunch(void) {
    __asm__ volatile("addiu $3, $0, 0x54\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iPutTLBEntry(void) {
    __asm__ volatile("addiu $3, $0, -0x55\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void _SetTLBEntry(void) {
    __asm__ volatile("addiu $3, $0, 0x56\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void GetTLBEntry(void) {
    __asm__ volatile("addiu $3, $0, 0x57\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iProbeTLBEntry(void) {
    __asm__ volatile("addiu $3, $0, -0x58\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void ExpandScratchPad(void) {
    __asm__ volatile("addiu $3, $0, 0x59\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void syscall_m_5a_00349200(void) {
    __asm__ volatile("addiu $3, $0, -0x5A\n\tsyscall");
}

void syscall_5b_00349210(void) {
    __asm__ volatile("addiu $3, $0, 0x5B\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void EnableIntcHandler(void) {
    __asm__ volatile("addiu $3, $0, 0x5C\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iEnableIntcHandler(void) {
    __asm__ volatile("addiu $3, $0, -0x5C\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void DisableIntcHandler(void) {
    __asm__ volatile("addiu $3, $0, 0x5D\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iDisableIntcHandler(void) {
    __asm__ volatile("addiu $3, $0, -0x5D\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void EnableDmacHandler(void) {
    __asm__ volatile("addiu $3, $0, 0x5E\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iEnableDmacHandler(void) {
    __asm__ volatile("addiu $3, $0, -0x5E\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void DisableDmacHandler(void) {
    __asm__ volatile("addiu $3, $0, 0x5F\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iDisableDmacHandler(void) {
    __asm__ volatile("addiu $3, $0, -0x5F\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void KSeg0(void) {
    __asm__ volatile("addiu $3, $0, 0x60\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void EnableCache(void) {
    __asm__ volatile("addiu $3, $0, 0x61\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void DisableCache(void) {
    __asm__ volatile("addiu $3, $0, 0x62\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void GetCop0(void) {
    __asm__ volatile("addiu $3, $0, 0x63\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 FlushCache(s32 op) {
    __asm__ volatile("addiu $3, $0, 0x64\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void CpuConfig(void) {
    __asm__ volatile("addiu $3, $0, 0x66\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iGetCop0(void) {
    __asm__ volatile("addiu $3, $0, -0x67\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 iFlushCache(s32 op) {
    __asm__ volatile("addiu $3, $0, -0x68\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iCpuConfig(void) {
    __asm__ volatile("addiu $3, $0, -0x6A\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 sceSifStopDma(void) {
    __asm__ volatile("addiu $3, $0, 0x6B\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetCPUTimerHandler(void) {
    __asm__ volatile("addiu $3, $0, 0x6C\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetCPUTimer(void) {
    __asm__ volatile("addiu $3, $0, 0x6D\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetOsdConfigParam2(void) {
    __asm__ volatile("addiu $3, $0, 0x6E\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void GetOsdConfigParam2(void) {
    __asm__ volatile("addiu $3, $0, 0x6F\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 GsGetIMR(void) {
    __asm__ volatile("addiu $3, $0, 0x70\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 iGsGetIMR(void) {
    __asm__ volatile("addiu $3, $0, -0x70\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 GsPutIMR(s32 imr) {
    __asm__ volatile("addiu $3, $0, 0x71\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void iGsPutIMR(void) {
    __asm__ volatile("addiu $3, $0, -0x71\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetPgifHandler(void) {
    __asm__ volatile("addiu $3, $0, 0x72\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void SetVSyncFlag(volatile s32 *a, u64 *b) {
    __asm__ volatile("addiu $3, $0, 0x73\n\tsyscall");
}

void SetSyscall(void) {
    __asm__ volatile("addiu $3, $0, 0x74\n\tsyscall 0" : : : "$3");
}

/* Kernel syscall stub (hand-written). */
void _print(void) {
    __asm__ volatile("addiu $3, $0, 0x75\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 sceSifDmaStat(s32 id) {
    __asm__ volatile("addiu $3, $0, 0x76\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 isceSifDmaStat(s32 id) {
    __asm__ volatile("addiu $3, $0, -0x76\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 sceSifSetDma(void *d, s32 n) {
    __asm__ volatile("addiu $3, $0, 0x77\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 isceSifSetDma(void *a, s32 b) {
    __asm__ volatile("addiu $3, $0, -0x77\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void sceSifSetDChain(void) {
    __asm__ volatile("addiu $3, $0, 0x78\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void isceSifSetDChain(void) {
    __asm__ volatile("addiu $3, $0, -0x78\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 sceSifSetReg(u32 reg, s32 val) {
    __asm__ volatile("addiu $3, $0, 0x79\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 sceSifGetReg(u32 reg) {
    __asm__ volatile("addiu $3, $0, 0x7A\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void _ExecOSD(void) {
    __asm__ volatile("addiu $3, $0, 0x7B\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
s32 Deci2Call(s32 a, s32 *b) {
    __asm__ volatile("addiu $3, $0, 0x7C\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void PSMode(void) {
    __asm__ volatile("addiu $3, $0, 0x7D\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void MachineType(void) {
    __asm__ volatile("addiu $3, $0, 0x7E\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void GetMemorySize(void) {
    __asm__ volatile("addiu $3, $0, 0x7F\n\tsyscall");
}

void tty_reset_flag_003494D0(void) {
    D_00477CE8 = 0;
}

void wait_vblank_start_003494E0(void) {
    u32 v;
    *(volatile u32 *)0x1000F000 = 4;
loop:
    v = *(u32 *)0x1000F000 & 4;
    __asm__ volatile("nop" : : "r"(v)); /* poll-loop padding, only to reproduce the original */
    if (!v) goto loop;
    *(u32 *)0x1000F000 = 4;
}

void SetVSyncFlag(volatile s32 *, u64 *);

s64 vsync_wait_csr_00349520(void) {
    volatile s32 flag;
    volatile u64 csr;

    flag = 0;
    SetVSyncFlag(&flag, &csr);
    *(volatile u32 *)0x1000F000 = 4;
loop:
    if (*(u32 *)0x1000F000 & 4) goto done;
    if (flag == 0) goto loop;
done:
    *(volatile u32 *)0x1000F000 = 4;
    return csr;
}

s32 write_lib(s32 fd, s32 buf, s32 n) {
    if (fd == 1 || fd == 2) { if (!D_00477CE8) { if (!sceTtyInit()) goto err;
    D_00477CE8 = 1;
    } return sceTtyWrite(buf, n);
    } err: return -1;
}

s32 read_lib(s32 fd, s32 buf, s32 n) {
    if (fd == 0) { if (!D_00477CE8) { if (!sceTtyInit()) goto err;
    D_00477CE8 = 1;
    } return sceTtyRead(buf, n);
    } err: return -1;
}

s32 open_lib(void) {
    *(s32 *)__errno() = 5;
    return -1;
}

s32 close_lib(void) {
    return -1;
}

s32 stub_return_neg1_003496A8(void) {
    return -1;
}

s32 lseek(void) {
    return -1;
}

extern s32 D_00477CEC;
extern s32 EndOfHeap(void);

u32 sbrk(s32 incr) {
    s32 eie;
    s32 status;
    u32 next;
    s32 prev;

    __asm__ volatile ("mfc0 %0, $12" : "=r" (eie));
    eie &= 0x10000;
    if (eie) {
        do {
            __asm__ volatile ("di");
            __asm__ volatile ("sync.p");
            __asm__ volatile ("mfc0 %0, $12" : "=r" (status));
            __asm__ volatile ("lui $3, 0x1" : : : "$3");
            __asm__ volatile ("and %0, %0, $3" : "=r" (status) : "0" (status));
        } while (status);
    }
    next = D_00477CEC + incr;
    if ((u32)EndOfHeap() < next) {
        *(s32 *)__errno() = 12;
        if (eie) __asm__ volatile ("ei");
        return 0xFFFFFFFF;
    }
    prev = D_00477CEC;
    D_00477CEC = next;
    if (eie) __asm__ volatile ("ei");
    return prev;
}

s32 isatty(void) {
    return 1;
}

s32 fstat(s32 arg0, u8 *arg1) {
    *(s64 *)(arg1 + 0x48) = 0;
    *(s32 *)(arg1 + 4) = 0x2000;
    return 0;
}

s32 getpid(void) {
    return 1;
}

s32 kill(s32 arg0, s32 arg1) {
    if (arg0 == 1) KExit(arg1);
    return 0;
}

s32 stub_eio_003497B8(void) {
    *(s32 *)__errno() = 5;
    return -1;
}

s32 stub_eio_003497E0(void) {
    *(s32 *)__errno() = 5;
    return -1;
}

void _SyncDCache(u32 a, u32 b) {
    __asm__ volatile(
        ".set noreorder\n\t"
        "lui $7, (0xFFFFF000 >> 16)\n\t"
        "daddu $6, $0, $0\n\t"
        "ori $7, $7, (0xFFFFF000 & 0xFFFF)\n\t"
        "nop\n\t"
        "1:\n\t"
        "sync\n\t"
        "cache 0x10, 0x0($6)\n\t"
        "sync\n\t"
        "mfc0 $2, $28\n\t"
        "and $2, $2, $7\n\t"
        "addu $2, $2, $6\n\t"
        "sltu $3, $5, $2\n\t"
        "sltu $2, $2, $4\n\t"
        "bnez $2, 2f\n\t"
        "nop\n\t"
        "bnez $3, 2f\n\t"
        "nop\n\t"
        "sync\n\t"
        "cache 0x14, 0x0($6)\n\t"
        "sync\n\t"
        "2:\n\t"
        "sync\n\t"
        "cache 0x10, 0x1($6)\n\t"
        "sync\n\t"
        "mfc0 $2, $28\n\t"
        "and $2, $2, $7\n\t"
        "addu $2, $2, $6\n\t"
        "sltu $3, $5, $2\n\t"
        "sltu $2, $2, $4\n\t"
        "bnez $2, 3f\n\t"
        "nop\n\t"
        "bnez $3, 3f\n\t"
        "nop\n\t"
        "sync\n\t"
        "cache 0x14, 0x1($6)\n\t"
        "sync\n\t"
        "3:\n\t"
        "sync\n\t"
        "addiu $6, $6, 0x40\n\t"
        "slti $2, $6, 0x1000\n\t"
        "bnez $2, 1b\n\t"
        "nop\n\t"
        ".set reorder\n\t"
    );
}
__asm__(".balign 16");

void SyncDCache(void *a, void *b) {
    s32 eie;

    __asm__ volatile ("mfc0 %0, $12" : "=r" (eie));
    eie &= 0x10000;
    if (eie) DIntr();
    _SyncDCache((u32)a & 0xFFFFFFC0, (u32)b & 0xFFFFFFC0);
    if (eie) EIntr();
}

void iSyncDCache(u32 arg0, u32 arg1) {
    _SyncDCache(arg0 & ~0x3Fu, arg1 & ~0x3Fu);
}

/* Hand-written data-cache writeback over [start, end] (both ways of the 8 KB cache). */
void _InvalidDCache(u32 start, u32 end) {
    __asm__ volatile(
        ".set noreorder\n"
        "lui $7, 0xFFFF\n"
        "daddu $6, $0, $0\n"
        "ori $7, $7, 0xF000\n"
        "nop\n"
        "1:\n"
        "sync\n"
        "cache 0x10, 0($6)\n"
        "sync\n"
        "mfc0 $2, $28\n"
        "and $2, $2, $7\n"
        "addu $2, $2, $6\n"
        "sltu $3, $5, $2\n"
        "sltu $2, $2, $4\n"
        "bnez $2, 2f\n"
        "nop\n"
        "bnez $3, 2f\n"
        "nop\n"
        "sync\n"
        "cache 0x16, 0($6)\n"
        "sync\n"
        "2:\n"
        "sync\n"
        "cache 0x10, 1($6)\n"
        "sync\n"
        "mfc0 $2, $28\n"
        "and $2, $2, $7\n"
        "addu $2, $2, $6\n"
        "sltu $3, $5, $2\n"
        "sltu $2, $2, $4\n"
        "bnez $2, 3f\n"
        "nop\n"
        "bnez $3, 3f\n"
        "nop\n"
        "sync\n"
        "cache 0x16, 1($6)\n"
        "sync\n"
        "3:\n"
        "sync\n"
        "addiu $6, $6, 0x40\n"
        "slti $2, $6, 0x1000\n"
        "bnez $2, 1b\n"
        "nop\n"
        ".set reorder\n");
}

void InvalidDCache(void *a, void *b) {
    s32 eie;

    __asm__ volatile ("mfc0 %0, $12" : "=r" (eie));
    eie &= 0x10000;
    if (eie) DIntr();
    _InvalidDCache((u32)a & 0xFFFFFFC0, (u32)b & 0xFFFFFFC0);
    if (eie) EIntr();
}

void iInvalidDCache(u32 arg0, u32 arg1) {
    _InvalidDCache(arg0 & ~0x3Fu, arg1 & ~0x3Fu);
}

extern s32 _DisableIntc(s32);

s32 DisableIntc(s32 cause) {
    s32 eie;
    s32 ret;

    __asm__ volatile ("mfc0 %0, $12" : "=r" (eie));
    eie &= 0x10000;
    if (eie) DIntr();
    ret = ((s32 (*)(s32))_DisableIntc)(cause);
    __asm__ volatile ("sync");
    if (eie) EIntr();
    return ret;
}

extern s32 _EnableIntc(s32);

s32 EnableIntc(s32 cause) {
    s32 eie;
    s32 ret;

    __asm__ volatile ("mfc0 %0, $12" : "=r" (eie));
    eie &= 0x10000;
    if (eie) DIntr();
    ret = ((s32 (*)(s32))_EnableIntc)(cause);
    __asm__ volatile ("sync");
    if (eie) EIntr();
    return ret;
}

extern s32 _DisableDmac(s32);

s32 DisableDmac(s32 cause) {
    s32 eie;
    s32 ret;

    __asm__ volatile ("mfc0 %0, $12" : "=r" (eie));
    eie &= 0x10000;
    if (eie) DIntr();
    ret = ((s32 (*)(s32))_DisableDmac)(cause);
    __asm__ volatile ("sync");
    if (eie) EIntr();
    return ret;
}

extern s32 _EnableDmac(s32);

s32 EnableDmac(s32 cause) {
    s32 eie;
    s32 ret;

    __asm__ volatile ("mfc0 %0, $12" : "=r" (eie));
    eie &= 0x10000;
    if (eie) DIntr();
    ret = ((s32 (*)(s32))_EnableDmac)(cause);
    __asm__ volatile ("sync");
    if (eie) EIntr();
    return ret;
}

s32 _iEnableIntc(s32);
s32 iEnableIntc(s32 a) {
    s32 r = _iEnableIntc(a);
    __asm__ volatile ("sync");
    return r;
}

s32 _iDisableIntc(s32);
s32 iDisableIntc(s32 a) {
    s32 r = _iDisableIntc(a);
    __asm__ volatile ("sync");
    return r;
}

s32 _iEnableDmac(s32);
s32 iEnableDmac(s32 a) {
    s32 r = _iEnableDmac(a);
    __asm__ volatile ("sync");
    return r;
}

s32 _iDisableDmac(s32);
s32 iDisableDmac(s32 a) {
    s32 r = _iDisableDmac(a);
    __asm__ volatile ("sync");
    return r;
}

/* Kernel syscall stub (hand-written). */
void patch_set_syscall_00349CA8(s32 a, s32 b) {
    __asm__ volatile("addiu $3, $0, 0x74\n\tsyscall");
}

/* Kernel syscall stub (hand-written). */
void Copy(void *dst, void *src, s32 n) {
    __asm__ volatile("addiu $3, $0, 0x5A\n\tsyscall");
}

s32 patch_copy_words_00349CC8(s32 *d, s32 *s, u32 n) {
    u32 i;
    n >>= 2;
    for (i = 0;
    i < n;
    i++) *d++ = *s++;
    return 0;
}

s32 patch_get_syscall_entry_00349D00(s32 a) {
    __asm__ volatile("addiu $3, $0, 0x5B\n\tsyscall");
}

typedef struct {
    s32 num;
    s32 addr;
} Syscall_00349D10;

extern Syscall_00349D10 D_00478458[];
extern u8 D_00477CF0[];
extern u8 D_00478430[];
void patch_set_syscall_00349CA8(s32, s32);
s32 patch_get_syscall_entry_00349D00(s32);
void Copy(void *, void *, s32);

void kernel_patch_install_00349D10(void) {
    u32 i;

    if (!(*(volatile s32 *)0x10001810 & 0x100)) {
        patch_set_syscall_00349CA8(D_00478458[0].num, D_00478458[0].addr);
        Copy((void *)0x80076000, D_00477CF0, 0x740);
        Copy((void *)0x82000, D_00478430, 0x28);
        FlushCache(0);
        FlushCache(2);
        patch_set_syscall_00349CA8(D_00478458[1].num, D_00478458[1].addr);
        for (i = 2; i < 8; i++) {
            patch_set_syscall_00349CA8(D_00478458[i].num, patch_get_syscall_entry_00349D00(D_00478458[i].num));
        }
    }
}

typedef struct {
    u8 type;
    u8 id;
} Cmd_00349DE8;

typedef struct {
    s32 index;
    s32 unk4;
    Cmd_00349DE8 cmd[512];
} Queue_00349DE8;

typedef struct {
    s32 status;
    void *func;
    void *stack;
    s32 size;
    void *gp;
    s32 prio;
    s32 pad[3];
} Thr_00349DE8;

typedef struct {
    s32 count;
    s32 max;
    s32 init;
    s32 pad[3];
} Sema_00349DE8;

s32 WakeupThread(s32);
s32 SuspendThread(s32);
s32 CreateThread(void *);
s32 StartThread(s32, void *);
extern u8 D_005BB2D0[];
extern u8 D_004902C8[];

void topThread(Queue_00349DE8 *q) {
    s32 i;
    while (1) {
        WaitSema(D_005BB6D0);
        i = q->index & 0x1FF;
        q->index = i + 1;
        switch (q->cmd[i].type) {
        case 0:
            WakeupThread(q->cmd[i].id);
            break;
        case 1:
            RotateThreadReadyQueue(q->cmd[i].id);
            break;
        case 2:
            SuspendThread(q->cmd[i].id);
            break;
        default:
            ((void (*)(u8 *))kernel_printf_0034B128)(D_004902C8);
            break;
        }
    }
}

s32 InitThread(void) {
    Thr_00349DE8 t;
    Sema_00349DE8 s;
    s32 *q;

    if (D_00478498 > 0) return -1;
    s.init = 0;
    s.max = 0xFF;
    D_005BB6D0 = CreateSema((s32 *)&s);
    if (D_005BB6D0 < 0) return -1;
    t.func = topThread;
    t.stack = D_005BB2D0;
    t.size = 0x400;
    t.gp = D_0049EDF0;
    t.prio = 0;
    D_00478498 = CreateThread(&t);
    if (D_00478498 < 0) {
        DeleteSema(D_005BB6D0);
        return -1;
    }
    q = (s32 *)D_005BB6D8;
    q[0] = 0;
    q[1] = 0;
    StartThread(D_00478498, q);
    ChangeThreadPriority(GetThreadId(), 1);
    return D_00478498;
}

typedef struct {
    u8 type;
    u8 id;
} Cmd_00349F98;

typedef struct {
    s32 head;
    s32 tail;
    Cmd_00349F98 cmd[512];
} Queue_00349F98;

s32 _iWakeupThread(s32);

static inline s32 getTid_00349F98(void) {
    register s32 ret __asm__("$2");
    __asm__ volatile("addiu $3, $0, -0x2F\n\tsyscall" : "=r"(ret) : : "$3");
    return ret;
}

s32 iWakeupThread(s32 tid) {
    s32 cur = getTid_00349F98();
    Queue_00349F98 *q;
    s32 i;

    if (cur != tid) {
        return _iWakeupThread(tid);
    }
    if ((u32)cur >= 0x100 || D_00478498 == 0) {
        return -1;
    }
    q = (Queue_00349F98 *)D_005BB6D8;
    i = q->tail & 0x1FF;
    q->tail = i + 1;
    q->cmd[i].type = 0;
    q->cmd[i].id = cur;
    iSignalSema(D_005BB6D0);
    return cur;
}

typedef struct {
    u8 type;
    u8 id;
} Cmd_0034A030;

typedef struct {
    s32 head;
    s32 tail;
    Cmd_0034A030 cmd[512];
} Queue_0034A030;

extern u8 D_005BB6D8[];
extern s32 D_00478498;
extern s32 D_005BB6D0;

s32 iRotateThreadReadyQueue(s32 prio) {
    Queue_0034A030 *q;
    s32 i;

    if ((u32)prio >= 0x80 || D_00478498 == 0) {
        return -1;
    }
    q = (Queue_0034A030 *)D_005BB6D8;
    i = q->tail & 0x1FF;
    q->tail = i + 1;
    q->cmd[i].type = 1;
    q->cmd[i].id = prio;
    iSignalSema(D_005BB6D0);
    return prio;
}
__asm__(".balign 8");

typedef struct {
    u8 type;
    u8 id;
} Cmd_0034A0B0;

typedef struct {
    s32 head;
    s32 tail;
    Cmd_0034A0B0 cmd[512];
} Queue_0034A0B0;

s32 _iSuspendThread(s32);

static inline s32 getTid_0034A0B0(void) {
    register s32 ret __asm__("$2");
    __asm__ volatile("addiu $3, $0, -0x2F\n\tsyscall" : "=r"(ret) : : "$3");
    return ret;
}

s32 iSuspendThread(s32 tid) {
    s32 cur = getTid_0034A0B0();
    Queue_0034A0B0 *q;
    s32 i;

    if (cur != tid) {
        return _iSuspendThread(tid);
    }
    if ((u32)cur >= 0x100 || D_00478498 == 0) {
        return -1;
    }
    q = (Queue_0034A0B0 *)D_005BB6D8;
    i = q->tail & 0x1FF;
    q->tail = i + 1;
    q->cmd[i].type = 2;
    q->cmd[i].id = cur;
    iSignalSema(D_005BB6D0);
    return cur;
}

s32 sceDeci2Open(u16 a, s32 b, s32 c) {
    s32 buf[4];
    s32 r;
    buf[1] = b;
    buf[0] = a;
    buf[2] = c;
    buf[3] = (s32)D_005BBAE0 | 0x20000000;
    r = Deci2Call(1, buf);
    return r;
}

s32 sceDeci2Close(s32 arg0) {
    s32 buf[4];
    s32 r;
    buf[0] = arg0;
    r = Deci2Call(2, buf);
    return r;
}

s32 sceDeci2ReqSend(s32 arg0, s8 arg1) {
    s32 b[4];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    r = Deci2Call(3, b);
    return r;
}

s32 sceDeci2Poll(s32 arg0) {
    s32 buf[4];
    s32 r;
    buf[0] = arg0;
    r = Deci2Call(4, buf);
    return r;
}

s32 sceDeci2ExRecv(s32 arg0, s32 arg1, u16 arg2) {
    s32 b[4];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    r = Deci2Call(-5, b);
    return r;
}

s32 sceDeci2ExSend(s32 arg0, s32 arg1, u16 arg2) {
    s32 b[4];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    b[2] = arg2;
    r = Deci2Call(-6, b);
    return r;
}

s32 sceDeci2ExReqSend(s32 arg0, s8 arg1) {
    s32 b[4];
    s32 r;
    b[0] = arg0;
    b[1] = arg1;
    r = Deci2Call(-7, b);
    return r;
}

s32 sceDeci2ExLock(s32 arg0) {
    s32 buf[4];
    s32 r;
    buf[0] = arg0;
    r = Deci2Call(-8, buf);
    return r;
}

s32 sceDeci2ExUnLock(s32 arg0) {
    s32 buf[4];
    s32 r;
    buf[0] = arg0;
    r = Deci2Call(-9, buf);
    return r;
}

s32 kputs(s32 arg0) {
    s32 buf[4];
    s32 r;
    buf[0] = arg0;
    r = Deci2Call(16, buf);
    return r;
}

s32 *tty_ring_init_0034A328(s32 arg0) {
    s32 *p = D_005BBB40;
    p[0] = arg0;
    p[1] = 0;
    p[3] = (s32)(p + 4);
    p[2] = (s32)(p + 4);
    return p;
}

void tty_ring_advance_write_0034A350(s32 *p) {
    u8 *c;
    p[1]++;
    c = (u8 *)p[3] + 1;
    p[3] = (s32)c;
    if (c == (u8 *)p + (p[0] + 0x10)) p[3] = (s32)(p + 4);
}

void tty_ring_advance_read_0034A390(s32 *p) {
    u8 *c;
    p[1]--;
    c = (u8 *)p[2] + 1;
    p[2] = (s32)c;
    if (c == (u8 *)p + (p[0] + 0x10)) p[2] = (s32)(p + 4);
}

void tty_deci2_handler_0034A3D0(s32 event, s32 param, s32 *o) {
    s32 r;
    s32 n;
    u8 *b;
    switch (event) {
    case 1:
    case 2:
        if (param != 0) {
            if ((u32)(*(volatile s32 *)&o[2] + param) > 0x140) {
                ((void (*)(u8 *))kernel_printf_0034B128)(D_004902F0);
            }
            n = *(volatile s32 *)&o[2];
            param = sceDeci2ExRecv(o[0], o[5] + n, param);
            if (param < 0) {
                ((void (*)(u8 *))kernel_printf_0034B128)(D_00490318);
            }
            *(volatile s32 *)&o[2] += param;
        } else {
            b = (u8 *)o[5];
            for (param = 12; param < *(u16 *)b; param++) {
                *(u8 *)((s32 *)o[6])[3] = ((u8 *)o[5])[param];
                tty_ring_advance_write_0034A350((s32 *)o[6]);
            }
            *(volatile s32 *)&o[2] = 0;
        }
        break;
    case 3:
        r = sceDeci2ExSend(o[0], o[4], *(volatile s32 *)&o[1]);
        if (r < 0) {
            kernel_printf_0034B128(D_00490330, r);
            goto close;
        }
        o[4] += r;
        *(volatile s32 *)&o[1] -= r;
        break;
    case 4:
        if (*(volatile s32 *)&o[1] != 0) {
            kernel_printf_0034B128(D_00490348, *(volatile s32 *)&o[1]);
        }
    close:
        *(volatile s32 *)&o[3] = 0;
        break;
    }
}

typedef struct {
    volatile s32 socket;
    volatile s32 wlen;
    s32 unk8;
    volatile s32 writing;
    u8 *wbuf;
} Tty34A568;
typedef struct { u16 len; u8 pad[5]; s8 dest; } Hdr34A568;

extern Tty34A568 D_005BBC50;
extern u8 D_005BBC80[];

s32 sceTtyWrite(s8 *str, s32 n) {
    Tty34A568 *t = &D_005BBC50;
    s32 count = 0;
    s32 i = 0;
    u8 *hdr;
    u8 *p;

    if (t->writing) return -1;
    DIntr();
    t->writing = 1;
    hdr = (u8 *)((u32)D_005BBC80 | 0x20000000);
    t->wbuf = hdr;
    p = hdr + 12;
    do {
        if (--n == -1) break;
        if (*str == '\n') {
            *p++ = '\r';
            i++;
            if (i >= 0x100) break;
        }
        *p++ = *(u8 *)str++;
        i++;
        count++;
    } while (i < 0x100);
    D_005BBC50.wlen = i + 12;
    ((Hdr34A568 *)hdr)->len = D_005BBC50.wlen;
    if (sceDeci2ReqSend(D_005BBC50.socket, ((Hdr34A568 *)hdr)->dest) < 0) {
        *(s32 *)&D_005BBC50.writing = 0;
        EIntr();
        return -1;
    }
    while (D_005BBC50.writing) ((void (*)(s32))sceDeci2Poll)(D_005BBC50.socket);
    EIntr();
    return count;
}

typedef struct {
    s32 size;
    volatile s32 count;
    u8 *rd;
    u8 *wr;
} Ring34A6B8;
typedef struct {
    s32 pad[6];
    Ring34A6B8 *ring;
} Tty34A6B8;

extern Tty34A6B8 Tty_34A6B8 __asm__("D_005BBC50");
extern Ring34A6B8 *D_005BBC68;

s32 sceTtyRead(s8 *str, s32 n) {
    s32 i = 0;
    while (i < n) {
        while (D_005BBC68->count == 0);
        str[i] = *Tty_34A6B8.ring->rd;
        tty_ring_advance_read_0034A390((s32 *)Tty_34A6B8.ring);
        if (str[i] == '\n' || str[i] == '\r') return i + 1;
        i++;
    }
    return i;
}

typedef struct {
    volatile s32 socket;
    volatile s32 wlen;
    volatile s32 unk8;
    volatile s32 writing;
    u8 *wbuf;
    u8 *rbuf;
    s32 *ring;
} Tty34A788;
typedef struct { u16 len; u16 unk2; u16 proto; u8 src; u8 dest; s32 unk8; } Hdr34A788;

extern Tty34A788 Tty_34A788 __asm__("D_005BBC50");
extern u8 D_005BBC80[];
extern u8 D_005BBDC0[];

s32 sceTtyInit() {
    Tty34A788 *t;
    Hdr34A788 *hdr;
    FlushCache(0);
    t = &Tty_34A788;
    Tty_34A788.socket = sceDeci2Open(0x210, (s32)t, (s32)tty_deci2_handler_0034A3D0);
    if (Tty_34A788.socket < 0) return 0;
    t->writing = 0;
    t->wlen = 0;
    t->unk8 = 0;
    t->rbuf = (u8 *)((u32)D_005BBDC0 | 0x20000000);
    t->wbuf = (u8 *)((u32)D_005BBC80 | 0x20000000);
    hdr = (Hdr34A788 *)((u32)D_005BBC80 | 0x20000000);
    hdr->proto = 0x210;
    hdr->src = 0x45;
    hdr->dest = 0x48;
    hdr->unk2 = 0;
    hdr->unk8 = 0;
    t->ring = tty_ring_init_0034A328(0x100);
    return 1;
}

s32 sio_putc_0034A848(s32 c) {
    while (*(volatile s32 *)0x1000F130 & 0x8000);
    *(volatile u8 *)0x1000F180 = c;
    return c;
}

void kernel_putchar_deci2_0034A880(s32 c) {
    s32 i = D_0047849C;
    if (i >= 0x7E) { D_0047849C = 0;
    D_005BBF00[0x7F] = 0;
    kputs((s32)D_005BBF00);
    i = D_0047849C;
    } if (c == 10) { D_0047849C = 0;
    D_005BBF00[i] = c;
    D_005BBF00[i + 1] = 0;
    kputs((s32)D_005BBF00);
    } else { D_0047849C = i + 1;
    D_005BBF00[i] = c;
    };
}

void sio_putchar_crlf_0034A930(s32 arg0) {
    if (arg0 == 10) { sio_putc_0034A848(13);
    sio_putc_0034A848(10);
    return;
    } sio_putc_0034A848(arg0);
}

s32 printf_double_mantissa_0034A968(u64 x) {
    u64 m = x;
    s64 e = ((m << 1) >> 53);
    e -= 0x433;

    if (e < -0x35) {
        return 0;
    }
    if (e >= 0xD) {
        return 9999;
    }
    m = (m << 12) >> 12;
    m |= (u64)0x8000 << 37;
    if (e < 0) {
        e = -e;
        m >>= (s32)(e - 2);
        if ((m & 3) == 3) {
            m = (m >> 2) + 1;
        } else {
            m >>= 2;
        }
    } else {
        m <<= e;
    }
    return m;
}

void printf_print_float_0034A9F8(double x) {
    s32 e = 0;
    if (x < 0.0) { x = 0.0 - x;
    D_004784A0('-');
    } if (x < 0.1) { while (x < 0.1) { x = x * 10.0;
    e--;
    } } else if (x >= 1.0) { while (x >= 1.0) { x = x / 10.0;
    e++;
    } } { s32 m = printf_double_mantissa_0034A968(__fixunsdfdi(x * 1000000.0));
    kernel_printf_0034B128(D_00490360, m);
    } if (e >= 0) kernel_printf_0034B128(D_00490368, e);
    else kernel_printf_0034B128(D_00490370, e);
}

void kernel_printf_core_0034AB60(s8 *s, u8 *ap) {
    s8 buf[32];
    s8 *p;
    s8 *pad;
    s8 *t;
    s32 len;
    s32 width;
    s64 val;
    u64 uval;
    f32 f;
    s8 c;
    s8 c1;
    s8 c2;

    while (*s) {
        c = *s;
        pad = 0;
        len = 0;
        if (c == '%') {
        top:
            p = s + 1;
        again:
            s = p;
            switch ((s8)(*s - '0')) {
            case '0' - '0':
                c1 = p[1];
                c2 = p[2];
                width = c1 - '0';
                if ((u8)width < 10) {
                    if ((u32)(c2 - '0') < 10) {
                        s32 t10 = width * 10;
                        t10 -= '0';
                        width = t10 + c2;
                        if (width >= 32) width = 31;
                        s = p + 2;
                    } else {
                        s = p + 1;
                    }
                    pad = &buf[31 - width];
                    if (width > 0) {
                        p = s + 1;
                    loop:
                        buf[31 - width] = '0';
                        width--;
                        if (width > 0) goto loop;
                        goto again;
                    }
                    goto top;
                }
                p++;
                goto again;
            case 'l' - '0':
                len = 'l';
                p++;
                goto again;
            case 'h' - '0':
                len = 'h';
                p++;
                goto again;
            case 'o' - '0':
                if (len == 'l') uval = *(u64 *)((ap += 8) - 8);
                else if (len == 'h') uval = *(u16 *)((ap += 8) - 8);
                else uval = *(u32 *)((ap += 8) - 8);
                s = &buf[31];
                *s = 0;
                if (uval == 0) {
                    *--s = '0';
                    p++;
                } else {
                    p++;
                    while (uval != 0) {
                        *--s = (u8)((uval & 7) + '0');
                        uval = (u64)uval >> 3;
                    }
                }
                if (pad != 0 && pad < s) s = pad;
                while (*s) D_004784A0(*s++);
                break;
            case 'x' - '0':
                if (len == 'l') uval = *(u64 *)((ap += 8) - 8);
                else if (len == 'h') uval = *(u16 *)((ap += 8) - 8);
                else uval = *(u32 *)((ap += 8) - 8);
                s = &buf[31];
                *s = 0;
                if (uval == 0) {
                    *--s = '0';
                    p++;
                } else {
                    p++;
                    while (uval != 0) {
                        u64 n = uval & 0xF;
                        if (n < 10) *--s = (u8)(n + '0'); else *--s = (u8)(n + 'a' - 10);
                        uval = uval >> 4;
                    }
                }
                if (pad != 0 && pad < s) s = pad;
                while (*s) D_004784A0(*s++);
                break;
            case 'd' - '0':
                if (len == 'l') val = *(s64 *)((ap += 8) - 8);
                else if (len == 'h') val = *(s16 *)((ap += 8) - 8);
                else val = *(s32 *)((ap += 8) - 8);
                s = &buf[31];
                *s = 0;
                if (val == 0) {
                    *--s = '0';
                    p++;
                } else {
                    if (val < 0) {
                        val = -val;
                        D_004784A0('-');
                    }
                    if (val != 0) {
                        p++;
                        while (val != 0) {
                            *--s = (u8)(val % 10 + '0');
                            val = val / 10;
                        }
                    } else {
                        p++;
                    }
                }
                if (pad != 0 && pad < s) s = pad;
                while (*s) D_004784A0(*s++);
                break;
            case 'u' - '0':
                if (len == 'l') uval = *(u64 *)((ap += 8) - 8);
                else if (len == 'h') uval = *(u16 *)((ap += 8) - 8);
                else uval = *(u32 *)((ap += 8) - 8);
                s = &buf[31];
                *s = 0;
                if (uval == 0) {
                    *--s = '0';
                    p++;
                } else {
                    p++;
                    while (uval != 0) {
                        *--s = (u8)((u64)uval % 10 + '0');
                        uval = (u64)uval / 10;
                    }
                }
                if (pad != 0 && pad < s) s = pad;
                while (*s) D_004784A0(*s++);
                break;
            case 'e' - '0':
            case 'f' - '0':
                f = *(f32 *)((ap += 8) - 8);
                if (f == 0.0f) {
                    D_004784A0('0');
                    p++;
                } else {
                    p++;
                    printf_print_float_0034A9F8(f);
                }
                break;
            case 's' - '0':
                t = *(s8 **)((ap += 8) - 8);
                if (*t == 0) {
                    p++;
                    D_004784A0('(');
                    D_004784A0('n');
                    D_004784A0('u');
                    D_004784A0('l');
                    D_004784A0('l');
                    D_004784A0(')');
                } else {
                    u8 *q = (u8 *)t; p++; s = t; do { D_004784A0((s8)*q); q++; } while (*q);
                }
                break;
            case 'c' - '0':
                val = *(s8 *)((ap += 8) - 8);
                p++;
                D_004784A0(val);
                break;
            case 1 ... 50:
            case 55:
            case 57 ... 59:
            case 61 ... 62:
            case 64 ... 66:
            case 68:
            case 70 ... 71:
                goto skip;
            default:
                goto bad;
            }
        } else {
            p = s + 1;
            D_004784A0(c);
            goto next;
        bad:
            p = s + 1;
            goto next;
        skip:
            p++;
        }
    next:
        s = p;
    }
}

void kernel_printf_0034B128(u8 *fmt, ...) {
    kernel_printf_core_0034AB60((s8 *)fmt, (u8 *)((char *)__builtin_next_arg(fmt) - (8 - __builtin_args_info(0)) * 8));
}

void scePrintf(void *fmt, ...) {
    void (*old)(s32) = D_004784A0;

    D_004784A0 = kernel_putchar_deci2_0034A880;
    kernel_printf_core_0034AB60((s8 *)fmt, (u8 *)((char *)__builtin_next_arg(fmt) - (8 - __builtin_args_info(0)) * 8));
    D_004784A0 = old;
}

void _set_sreg(u8 *arg0, u8 *arg1) {
    s32 *t = *(s32 **)(arg1 + 0x1C);
    t[*(s32 *)(arg0 + 0x10)] = *(s32 *)(arg0 + 0x14);
}

void _change_addr(void *arg0, void *arg1) {
    *(s32 *)((u8 *)arg1 + 0x8) = *(s32 *)((u8 *)arg0 + 0x10);
}

s32 sceSifGetSreg(s32 arg0) {
    return D_005BC180[arg0];
}

s32 sceSifSetSreg(s32 arg0, s32 arg1) {
    D_005BC180[arg0] = arg1;
    return arg1;
}

void *sceSifGetDataTable(void) {
    return &D_005BC058;
}

typedef struct { s32 func; u8 *data; } SH_0034B238;
typedef struct { void *pktbuf; void *rdata; void *iopbuf; SH_0034B238 *sys; s32 nsys; SH_0034B238 *usr; s32 nusr; s32 *sregs; } SC_0034B238;
typedef struct { s32 hdr[4]; void *buf; } SP_0034B238;
extern u8 D_005BBF80[];
extern u8 D_005BC000[];
extern SP_0034B238 D_005BC040;
extern SH_0034B238 D_005BC080[];
s32 _sceSifCmdIntrHandler(void);
void sceSifSetDChain(void);
s32 sceSifGetReg(u32);
s32 sceSifSetReg(u32, s32);

void sceSifInitCmd(void) {
    SC_0034B238 *c;
    SC_0034B238 *p;
    SP_0034B238 *pk;
    s32 i;
    DIntr();
    if (D_004784A4 != 0) {
        EIntr();
        return;
    }
    D_004784A4 = 1;
    c = (SC_0034B238 *)D_005BC058;
    c->pktbuf = (void *)((u32)D_005BBF80 | 0x20000000);
    c->rdata = (void *)((u32)D_005BC000 | 0x20000000);
    c->iopbuf = 0;
    c->sys = D_005BC080;
    c->nsys = 32;
    c->usr = 0;
    c->nusr = 0;
    c->sregs = D_005BC180;
    for (i = 0; i < 32; i++) {
        D_005BC080[i].func = 0;
        D_005BC080[i].data = 0;
    }
    for (i = 0; i < 32; i++) D_005BC180[i] = 0;
    p = (SC_0034B238 *)D_005BC058;
    D_005BC080[0].func = (s32)_change_addr;
    D_005BC080[0].data = (u8 *)p;
    D_005BC080[1].func = (s32)_set_sreg;
    D_005BC080[1].data = (u8 *)p;
    EIntr();
    ((void (*)(s32))FlushCache)(0);
    if (*(volatile u32 *)0x1000E010 & 0x20) *(volatile u32 *)0x1000E010 = 0x20;
    if (!(*(volatile u32 *)0x1000C000 & 0x100)) sceSifSetDChain();
    D_005BC054 = syscall_add_dmac_handler_00348D70(5, _sceSifCmdIntrHandler, 0);
    EnableDmac(5);
    p->iopbuf = (void *)sceSifGetReg(0x80000000);
    if (p->iopbuf != 0) {
        D_005BC040.buf = D_005BBF80;
        sceSifSendCmd(0x80000000, (s32)&D_005BC040, 0x14, 0, 0, 0);
        return;
    }
    while (!(sceSifGetReg(4) & 0x20000));
    ((SC_0034B238 *)D_005BC058)->iopbuf = (void *)sceSifGetReg(2);
    sceSifSetReg(0x80000000, (s32)((SC_0034B238 *)D_005BC058)->iopbuf);
    sceSifSetReg(0x80000001, (s32)D_005BC058);
    pk = &D_005BC040;
    pk->buf = D_005BBF80;
    pk->hdr[3] = 0;
    sceSifSendCmd(0x80000002, (s32)pk, 0x14, 0, 0, 0);
}

s32 RemoveDmacHandler(s32, s32);
extern s32 D_005BC054;
extern s32 D_004784A4;
void sceSifExitCmd(void) {
    DisableDmac(5);
    RemoveDmacHandler(5, D_005BC054);
    D_004784A4 = 0;
}

s32 sceSifSetCmdBuffer(s32 arg0, s32 arg1) {
    u8 *p = D_005BC058;
    s32 old = *(s32 *)(p + 0x14);
    *(s32 *)(p + 0x14) = arg0;
    *(s32 *)(p + 0x18) = arg1;
    return old;
}

s32 sceSifSetSysCmdBuffer(s32 arg0, s32 arg1) {
    u8 *p = D_005BC058;
    s32 old = *(s32 *)(p + 0xC);
    *(s32 *)(p + 0xC) = arg0;
    *(s32 *)(p + 0x10) = arg1;
    return old;
}

typedef struct { s32 a; s32 b; } Ent_0034B520;
void sceSifAddCmdHandler(s32 i, s32 a, s32 b) {
    Ent_0034B520 *e = (Ent_0034B520 *)(i * 8); if (i < 0) i = D_005BC064; else i = D_005BC06C; e = (Ent_0034B520 *)((s32)e + i); e->a = a; e->b = b; }

typedef struct { s32 a; s32 b; } Ent_0034B550;
void sceSifRemoveCmdHandler(s32 i) {
    Ent_0034B550 *e = (Ent_0034B550 *)(i * 8); if (i < 0) i = D_005BC064; else i = D_005BC06C; e = (Ent_0034B550 *)((s32)e + i); e->a = 0; }

s32 _sceSifSendCmd(s32 cid, u32 mode, SifHdr *pkt, u32 pktsize, s32 src, s32 dest, s32 size) {
    s32 n;
    SifDma d[2];
    if (pktsize - 0x10 >= 0x61) return 0;
    n = 0;
    if (size > 0) { d[0].src = src;
    pkt->dsize = size;
    n = 1;
    d[0].dest = dest;
    pkt->dest = dest;
    d[0].size = size;
    d[0].attr = 0;
    if (4 & mode) sceSifWriteBackDCache((void *)src, size);
    } else { pkt->dsize = 0;
    pkt->dest = 0;
    } d[n].src = (s32)pkt;
    d[n].dest = D_005BC060;
    d[n].size = pktsize;
    pkt->cid = cid;
    pkt->psize = pktsize;
    d[n].attr = 0x44;
    n++;
    sceSifWriteBackDCache(pkt, pktsize);
    if (mode & 1) return isceSifSetDma(d, n);
    return sceSifSetDma(d, n);
}

s32 sceSifSendCmd(s32 a, s32 b, s32 c, s32 d, s32 e, s32 g) {
    s32 r = _sceSifSendCmd(a, 0, b, c, d, e, g);
    return r;
}

s32 isceSifSendCmd(s32 a, s32 b, s32 c, s32 d, s32 e, s32 g) {
    s32 r = _sceSifSendCmd(a, 1, b, c, d, e, g);
    return r;
}

typedef struct { void (*func)(void *, void *); void *data; } SH_0034B730;
typedef struct { u8 *pktbuf; void *rdata; void *iopbuf; SH_0034B730 *sys; s32 nsys; SH_0034B730 *usr; s32 nusr; s32 *sregs; } SC_0034B730;
typedef struct { u32 w0; u32 dest; s32 cid; u32 opt; } HD_0034B730;
void isceSifSetDChain(void);
s32 _sceSifCmdIntrHandler(void) {
    u128 buf[7];
    u128 *dst;
    u128 *src;
    s32 n;
    /* The $4 and $3 pins only reproduce the original register choice. */
    register s32 i asm("$4");
    s32 size;
    u8 *hdr;
    SC_0034B730 *c; void (*f)(void *, void *); volatile HD_0034B730 *h; s32 id;
    EIntr();
    c = (SC_0034B730 *)D_005BC058;
    hdr = c->pktbuf;
    size = *(volatile u8 *)hdr & 0xFF;
    if (size == 0) return 0;
    *hdr = 0;
    src = (u128 *)hdr;
    size = (size + 15) / 16;
    n = size;
    i = n;
    if (n > 0) {
        dst = buf;
        do {
            *dst++ = *src++;
            i--;
        } while (i != 0);
    }
    isceSifSetDChain();
    h = (volatile HD_0034B730 *)buf;
    { register s32 q asm("$3") = h->cid; id = q; }
    if (id < 0) {
        id = h->cid & 0x7FFFFFFF;
        if (id < c->nsys) {
            f = c->sys[id].func; if (f) f(buf, c->sys[id].data);
        }
    } else {
        id = h->cid;
        if (id < c->nusr) {
            f = c->usr[id].func; if (f) f(buf, c->usr[id].data);
        }
    }
    __asm__ volatile("sync\n\tei");
    return 0;
}

void sceSifWriteBackDCache(void *addr, s32 size) {
    __asm__ volatile(
        ".set noreorder\n"
        "lui $25, (0xFFFFFFC0 >> 16)\n"
        "ori $25, $25, (0xFFFFFFC0 & 0xFFFF)\n"
        "blez $5, .L0034B8FC\n"
        "addu $10, $4, $5\n"
        "and $8, $4, $25\n"
        "addiu $10, $10, -0x1\n"
        "and $9, $10, $25\n"
        "subu $10, $9, $8\n"
        "srl $11, $10, 6\n"
        "addiu $11, $11, 0x1\n"
        "andi $9, $11, 0x7\n"
        "beqz $9, .L0034B8A8\n"
        "srl $10, $11, 3\n"
        ".L0034B88C:\n"
        "sync\n"
        "cache 0x18, 0x0($8)\n"
        "sync\n"
        "addiu $9, $9, -0x1\n"
        "nop\n"
        "bgtz $9, .L0034B88C\n"
        "addiu $8, $8, 0x40\n"
        ".L0034B8A8:\n"
        "beqz $10, .L0034B8FC\n"
        ".L0034B8AC:\n"
        "addiu $10, $10, -0x1\n"
        "sync\n"
        "cache 0x18, 0x0($8)\n"
        "sync\n"
        "cache 0x18, 0x40($8)\n"
        "sync\n"
        "cache 0x18, 0x80($8)\n"
        "sync\n"
        "cache 0x18, 0xC0($8)\n"
        "sync\n"
        "cache 0x18, 0x100($8)\n"
        "sync\n"
        "cache 0x18, 0x140($8)\n"
        "sync\n"
        "cache 0x18, 0x180($8)\n"
        "sync\n"
        "cache 0x18, 0x1C0($8)\n"
        "sync\n"
        "bgtz $10, .L0034B8AC\n"
        "addiu $8, $8, 0x200\n"
        ".L0034B8FC:\n"
        ".set reorder\n");
}

/* A lone `jr $31`: its delay slot is the next function's first instruction. */
__asm__(
    ".section .text\n"
    ".set noreorder\n"
    ".globl func_0034B904\n"
    ".ent func_0034B904\n"
    "func_0034B904:\n"
    "jr $31\n"
    ".end func_0034B904\n"
    ".set reorder\n");

typedef struct { s32 pid; void *pkt; s32 npkt; s32 unused1; s32 unused2; void *rdata; s32 nrdata; void *client; s32 nclient; s32 idx; } RD_0034B908;
extern u8 D_005BC200[];
extern u8 D_005BCA00[];
extern u8 D_005BD200[];
void sceSifInitCmd(void);
s32 sceSifGetReg(u32);
s32 sceSifSetReg(u32, s32);
void _request_bind();
void _request_call();
void _request_rdata();
void sceSifAddCmdHandler();
void sceSifInitRpc(s32 arg0) {
    u8 *pk;
    DIntr();
    if (D_004784A8 != 0) {
        EIntr();
        return;
    }
    D_004784A8 = 1;
    EIntr();
    sceSifInitCmd();
    DIntr();
    ((RD_0034B908 *)D_005BDA00)->pkt = (void *)((u32)D_005BC200 | 0x20000000);
    ((RD_0034B908 *)D_005BDA00)->npkt = 32;
    ((RD_0034B908 *)D_005BDA00)->unused1 = 0;
    ((RD_0034B908 *)D_005BDA00)->unused2 = 0;
    ((RD_0034B908 *)D_005BDA00)->rdata = (void *)((u32)D_005BCA00 | 0x20000000);
    ((RD_0034B908 *)D_005BDA00)->nrdata = 32;
    ((RD_0034B908 *)D_005BDA00)->idx = 0;
    ((RD_0034B908 *)D_005BDA00)->client = (void *)((u32)D_005BD200 | 0x20000000);
    ((RD_0034B908 *)D_005BDA00)->nclient = 32;
    ((RD_0034B908 *)D_005BDA00)->pid = 1;
    ((void (*)(u32, void *, void *))sceSifAddCmdHandler)(0x80000008, _request_end, D_005BDA00);
    ((void (*)(u32, void *, void *))sceSifAddCmdHandler)(0x80000009, _request_bind, D_005BDA00);
    ((void (*)(u32, void *, void *))sceSifAddCmdHandler)(0x8000000A, _request_call, D_005BDA00);
    ((void (*)(u32, void *, void *))sceSifAddCmdHandler)(0x8000000C, _request_rdata, D_005BDA00);
    EIntr();
    if (sceSifGetReg(0x80000002) != 0) return;
    pk = D_005BC200 + 0x40;
    *(s32 *)(pk + 0xC) = 1;
    sceSifSendCmd(0x80000002, (s32)pk, 0x10, 0, 0, 0);
    while (sceSifGetSreg(0) == 0);
    sceSifSetReg(0x80000002, 1);
}

void sceSifExitRpc(void) {
    sceSifExitCmd();
    D_004784A8 = 0;
}

typedef struct F34BAD0Pkt {
    u8 pad0[0x10]; u32 rec; struct F34BAD0Pkt *self; s32 rpcid; u8 pad1C[0x24];
} F34BAD0Pkt;

typedef struct F34BAD0Pool {
    s32 pid; F34BAD0Pkt *pkts; s32 count;
} F34BAD0Pool;

u8 *_sceRpcGetPacket(u8 *a) {
    F34BAD0Pool *q = (F34BAD0Pool *)a;
    F34BAD0Pkt *p;
    s32 i;
    s32 n;
    s32 id;
    DIntr();
    n = q->count;
    p = q->pkts;
    for (i = 0; i < n; i++, p++) {
        if (!(p->rec & 1)) {
            p->rec = (i << 16) | 5;
            if (++q->pid == 1) {
                q->pid++;
                id = 1;
            } else {
                id = q->pid;
            }
            p->self = p;
            p->rpcid = id;
            EIntr();
            return (u8 *)p;
        }
    }
    EIntr();
    return 0;
}

void _sceRpcFreePacket(u8 *arg0) {
    *(s32 *)(arg0 + 0x18) = 0;
    *(u32 *)(arg0 + 0x10) &= 0xFFFFFFFE;
}

typedef struct { u8 b[64]; } Pk_0034BB98;
typedef struct { u8 pad[0x14]; Pk_0034BB98 *buf; s32 num; u8 pad2[8]; s32 idx; } Q_0034BB98;
u8 *_sceRpcGetFPacket(u8 *p) {
    Q_0034BB98 *q = (Q_0034BB98 *)p;
    Pk_0034BB98 *r; s32 i = q->idx % q->num; r = &q->buf[i]; q->idx = i + 1; return (u8 *)r; }

u8 *_sceRpcGetFPacket2(u8 *p, s32 i) {
    u8 *r;
    if (i < 0 || !(i < *(s32 *)(p + 0x20))) r = ((u8 *(*)(void))_sceRpcGetFPacket)();
    else r = *(u8 **)(p + 0x1C) + (i << 6);
    return r;
}

void _request_end(u8 *req) {
    u8 *cd;
    switch (*(u32 *)(req + 0x20)) { case 0x8000000A: cd = *(u8 **)(req + 0x1C);
    if (*(void (**)(s32))(cd + 0x1C) != 0) (*(void (**)(s32))(cd + 0x1C))(*(s32 *)(cd + 0x20));
    break;
    case 0x80000009: cd = *(u8 **)(req + 0x1C);
    *(s32 *)(cd + 0x24) = *(s32 *)(req + 0x24);
    *(s32 *)(cd + 0x14) = *(s32 *)(req + 0x28);
    *(s32 *)(cd + 0x18) = *(s32 *)(req + 0x2C);
    break;
    case 0x8000000C: break;
    } cd = *(u8 **)(req + 0x1C);
    if (*(s32 *)(cd + 8) >= 0) iSignalSema(*(s32 *)(cd + 8));
    _sceRpcFreePacket(*(u8 **)cd);
    *(u8 **)cd = 0;
}

void _request_rdata(s32 *s, s32 a) {
    u8 *p = ((u8 *(*)(s32))_sceRpcGetFPacket)(a);
    s32 x = s[5];
    s32 y = s[7];

    *(s32 *)(p + 0x14) = x;
    *(s32 *)(p + 0x1C) = y;
    *(u32 *)(p + 0x20) = 0x8000000C;
    isceSifSendCmd(0x80000008, (s32)p, 0x40, s[8], s[9], s[10]);
}

s32 sceSifGetOtherData(u8 *cd, s32 a, s32 bb, s32 c, u32 mode) {
    s32 sema[6];
    u8 *b;
    b = _sceRpcGetPacket(D_005BDA00);
    if (b == 0) return -1;
    *(u8 **)cd = b;
    *(s32 *)(cd + 4) = *(s32 *)(b + 0x18);
    *(u8 **)(b + 0x14) = b;
    *(u8 **)(b + 0x1C) = cd;
    *(s32 *)(b + 0x20) = a;
    *(s32 *)(b + 0x24) = bb;
    *(s32 *)(b + 0x28) = c;
    if (!(mode & 1)) {
        sema[1] = 1;
        sema[2] = 0;
        *(s32 *)(cd + 8) = CreateSema(sema);
        if (*(s32 *)(cd + 8) < 0) { _sceRpcFreePacket(b); return -3; }
        if (sceSifSendCmd(0x8000000C, (s32)b, 0x40, 0, 0, 0) == 0) { _sceRpcFreePacket(b); DeleteSema(*(s32 *)(cd + 8)); return -2; }
        WaitSema(*(s32 *)(cd + 8));
        DeleteSema(*(s32 *)(cd + 8));
        return 0;
    }
    *(s32 *)(cd + 8) = -1;
    if (sceSifSendCmd(0x8000000C, (s32)b, 0x40, 0, 0, 0) == 0) { _sceRpcFreePacket(b); return -2; }
    return 0;
}

u8 *_search_svdata(s32 key, u8 *a1) {
    u8 *n = *(u8 **)(a1 + 0x28);
    while (n) { u8 *q = *(u8 **)(n + 8);
    while (q) { if (*(s32 *)q == key) return q;
    q = *(u8 **)(q + 0x38);
    } n = *(u8 **)(n + 0x14);
    } return 0;
}

void _request_bind(u8 *bind, u8 *srv) {
    u8 *pkt = ((u8 *(*)(u8 *))_sceRpcGetFPacket)(srv);
    s32 b = *(s32 *)(bind + 0x14);
    s32 a = *(s32 *)(bind + 0x1C);
    s32 s;
    *(s32 *)(pkt + 0x1C) = a;
    *(s32 *)(pkt + 0x14) = b;
    *(s32 *)(pkt + 0x20) = 0x80000009;
    s = (s32)_search_svdata(*(s32 *)(bind + 0x20), srv);
    if (s == 0) {
        *(s32 *)(pkt + 0x24) = 0;
        *(s32 *)(pkt + 0x28) = 0;
        *(s32 *)(pkt + 0x2C) = 0;
    } else {
        *(s32 *)(pkt + 0x24) = s;
        *(s32 *)(pkt + 0x28) = *(s32 *)((u8 *)s + 8);
        *(s32 *)(pkt + 0x2C) = *(s32 *)((u8 *)s + 0x14);
    }
    isceSifSendCmd(0x80000008, (s32)pkt, 0x40, 0, 0, 0);
}

s32 sceSifBindRpc(u8 *cd, s32 req, u32 mode) {
    s32 sema[6];
    u8 *b;
    *(s32 *)(cd + 0x10) = 0;
    *(s32 *)(cd + 0x24) = 0;
    b = _sceRpcGetPacket(D_005BDA00);
    if (b == 0) return -1;
    *(u8 **)cd = b;
    *(s32 *)(cd + 4) = *(s32 *)(b + 0x18);
    *(u8 **)(b + 0x14) = b;
    *(u8 **)(b + 0x1C) = cd;
    *(s32 *)(b + 0x20) = req;
    if (!(mode & 1)) {
        sema[1] = 1;
        sema[2] = 0;
        *(s32 *)(cd + 8) = CreateSema(sema);
        if (*(s32 *)(cd + 8) < 0) { _sceRpcFreePacket(b); return -3; }
        if (sceSifSendCmd(0x80000009, (s32)b, 0x40, 0, 0, 0) == 0) { _sceRpcFreePacket(b); DeleteSema(*(s32 *)(cd + 8)); return -2; }
        WaitSema(*(s32 *)(cd + 8));
        DeleteSema(*(s32 *)(cd + 8));
        return 0;
    }
    *(s32 *)(cd + 8) = -1;
    if (sceSifSendCmd(0x80000009, (s32)b, 0x40, 0, 0, 0) == 0) { _sceRpcFreePacket(b); return -2; }
    return 0;
}

s32 iWakeupThread(s32 tid);

typedef struct SrvData_0034C0B8 SrvData_0034C0B8;

typedef struct {
    s32 threadId;
    s32 active;
    SrvData_0034C0B8 *link;
    SrvData_0034C0B8 *start;
    s32 end;
} Queue_0034C0B8;

struct SrvData_0034C0B8 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0xC];
    s32 unk1C;
    void * unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 pad38[0x4];
    SrvData_0034C0B8 *next;
    Queue_0034C0B8 *base;
};

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    void * unk14;
    u8 pad18[0x4];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    SrvData_0034C0B8 *server;
} Pkt_0034C0B8;

void _request_call(Pkt_0034C0B8 *request) {
    SrvData_0034C0B8 *server = request->server;
    Queue_0034C0B8 *base = server->base;

    if (base->start == 0) {
        base->start = server;
    } else {
        ((SrvData_0034C0B8 *)base->end)->next = server;
    }
    base->end = (s32)server;
    server->unk20 = (void *)request->unk14;
    server->unk1C = (s32)request->unk1C;
    server->unk24 = request->unk20;
    server->unkC = request->unk24;
    server->unk28 = request->unk28;
    server->unk2C = request->unk2C;
    server->unk30 = request->unk30;
    server->unk34 = request->unk10;
    if (base->threadId >= 0 && base->active == 0) {
        iWakeupThread(base->threadId);
    }
}

typedef struct F34C148Pkt {
    u8 pad0[0x14]; struct F34C148Pkt *self; s32 rpcid; struct F34C148Cd *cd; s32 rpc; s32 ssize; s32 recv; s32 rsize; s32 mode; s32 server;
} F34C148Pkt;

typedef struct F34C148Cd {
    F34C148Pkt * volatile pkt; volatile s32 id; s32 sema; s32 unkC; s32 unk10; s32 buff; s32 unk18; s32 func; volatile s32 arg; s32 server;
} F34C148Cd;

s32 sceSifCallRpc(u8 *cd, s32 req, s32 mode, u8 *send, s32 ssize, s32 recv, s32 rsize, s32 func, s32 arg) {
    s32 sema[6];
    s32 id;
    F34C148Pkt *b;
    F34C148Cd *c = (F34C148Cd *)cd;
    b = (F34C148Pkt *)_sceRpcGetPacket(D_005BDA00);
    if (b == 0) return -1;
    id = b->rpcid;
    c->arg = arg;
    c->pkt = b;
    c->id = id;
    c->func = func;
    b->rpc = req;
    b->ssize = ssize;
    b->recv = recv;
    b->rsize = rsize;
    b->self = b;
    b->cd = c;
    b->server = c->server;
    if (!(mode & 2)) {
        if (send == (u8 *)recv) {
            sceSifWriteBackDCache(send, ssize < rsize ? rsize : ssize);
        } else {
            if (ssize > 0) sceSifWriteBackDCache(send, ssize);
            if (rsize > 0) sceSifWriteBackDCache((void *)recv, rsize);
        }
    }
    if (mode & 1) {
        if (func == 0) b->mode = 0;
        else b->mode = 1;
        c->sema = -1;
        if (sceSifSendCmd(0x8000000A, (s32)b, 0x40, (s32)send, c->buff, ssize) != 0) return 0;
        _sceRpcFreePacket((u8 *)b);
        return -2;
    }
    sema[1] = 1;
    sema[2] = 0;
    c->sema = CreateSema(sema);
    if (c->sema < 0) { _sceRpcFreePacket((u8 *)b); return -3; }
    b->mode = 1;
    if (sceSifSendCmd(0x8000000A, (s32)b, 0x40, (s32)send, c->buff, ssize) == 0) { DeleteSema(c->sema); _sceRpcFreePacket((u8 *)b); return -2; }
    WaitSema(c->sema);
    DeleteSema(c->sema);
    return 0;
}

s32 sceSifCheckStatRpc(u8 *p) {
    u8 *q = *(u8 **)p;
    if (q == 0) goto no;
    if (*(s32 *)(p + 4) != *(s32 *)(q + 0x18)) goto no;
    if (*(s32 *)(q + 0x10) & 1) goto yes;
no:
    return 0;
yes:
    return 1;
}

void sceSifSetRpcQueue(s32 *x, s32 a) {
    u8 *p;
    u8 *h;
    ((s32 (*)(void))DIntr)();
    h = D_005BDA00;
    x[0] = a;
    x[1] = 0;
    x[2] = 0;
    x[3] = 0;
    x[4] = 0;
    x[5] = 0;
    if (*(u8 **)(h + 0x28) == 0) { *(s32 **)(h + 0x28) = x;
    } else { for (p = *(u8 **)(h + 0x28); *(u8 **)(p + 0x14); p = *(u8 **)(p + 0x14));
    *(s32 **)(p + 0x14) = x;
    } EIntr();
}

void sceSifRegisterRpc(s32 *x, s32 a, s32 b, s32 c, s32 d, s32 e, s32 *q) {
    s32 *p;
    s32 *head;
    ((s32 (*)(void))DIntr)();
    *(volatile s32 *)&x[15] = 0;
    *(volatile s32 *)&x[14] = 0;
    *(volatile s32 *)&x[0] = a;
    head = (s32 *)q[2];
    x[1] = b;
    x[2] = c;
    x[4] = d;
    x[5] = e;
    x[16] = (s32)q;
    if (head == 0) {
        q[2] = (s32)x;
    } else {
        for (p = head; p[14]; p = (s32 *)p[14]);
        p[14] = (s32)x;
    }
    EIntr();
}

u8 *sceSifRemoveRpc(u8 *x, u8 *s) {
    u8 *p;
    DIntr();
    p = *(u8 **)(s + 8);
    if (p == x) *(u8 **)(s + 8) = *(u8 **)(p + 0x38);
    else if (p) { while (*(u8 **)(p + 0x38) != x) { p = *(u8 **)(p + 0x38);
    if (!p) goto out;
    } *(u8 **)(p + 0x38) = *(u8 **)(x + 0x38);
    } out: EIntr();
    return p;
}

u8 *sceSifRemoveRpcQueue(u8 *x) {
    u8 *p;
    u8 *h;
    ((s32 (*)(void))DIntr)();
    h = D_005BDA00;
    p = *(u8 **)(h + 0x28);
    if (p == x) *(u8 **)(h + 0x28) = *(u8 **)(p + 0x14);
    else if (p) { while (*(u8 **)(p + 0x14) != x) { p = *(u8 **)(p + 0x14);
    if (!p) goto out;
    } *(u8 **)(p + 0x14) = *(u8 **)(x + 0x14);
    } out: EIntr();
    return p;
}

s32 sceSifGetNextRequest(u8 *p) {
    u8 *e;
    DIntr();
    e = *(u8 **)(p + 0xC);
    if (!e) { *(s32 *)(p + 4) = 0;
    } else { *(s32 *)(p + 4) = 1;
    *(u8 **)(p + 0xC) = *(u8 **)(e + 0x3C);
    } EIntr();
    return (s32)e;
}

/* MATCH sceSifExecRequest (try_c 1/1) */

typedef struct {
    s32 x0;
    s32 (*func)(s32, void *, s32);
    void *x8;
    s32 xC;
    s32 x10[3];
    void *x1C;
    s32 x20;
    s32 x24;
    s32 x28;
    s32 x2C;
    s32 x30;
    u32 x34;
} Srv_0034C660;

typedef struct {
    s32 x0[4];
    s32 x10;
    s32 x14;
    s32 x18;
    void *x1C;
    u32 x20;
} Pkt_0034C660;

static inline Pkt_0034C660 *getPacket_0034C660(void) {
    Pkt_0034C660 *r = (Pkt_0034C660 *)((u8 *(*)(u8 *))_sceRpcGetFPacket)(D_005BDA00);
    if (r) return r;
    return 0;
}
void sceSifExecRequest(Srv_0034C660 *s) {
    s32 size = 0;
    s32 ret;
    Pkt_0034C660 *pkt;
    SifDma t[2];
    s32 n;
    s32 i;
    s32 id;

    ret = s->func(s->x24, s->x8, s->xC);
    if (ret) size = s->x2C;
    if (s->xC > 0) sceSifWriteBackDCache(s->x8, s->xC);
    if (size > 0) sceSifWriteBackDCache((void *)ret, size);
    DIntr();
    if (s->x34 & 4) pkt = (Pkt_0034C660 *)_sceRpcGetFPacket2(D_005BDA00, s->x34 >> 16);
    else pkt = getPacket_0034C660();
    ((s32 (*)(void))EIntr)();
    pkt->x20 = 0x8000000A;
    pkt->x1C = s->x1C;
    if (s->x30) {
        while (sceSifSendCmd(0x80000008, (s32)pkt, 0x40, ret, s->x28, size) == 0);
    } else {
        pkt->x18 = 0;
        n = 0;
        pkt->x10 = 0;
        if (size > 0) {
            t[0].src = ret;
            t[0].dest = s->x28;
            t[0].size = size;
            t[0].attr = 0;
            n = 1;
        }
        t[n].src = (s32)pkt;
        t[n].dest = s->x20;
        t[n].size = 0x40;
        t[n].attr = 0;
        n++;
        do {
            id = sceSifSetDma(t, n);
            if (id == 0) {
                i = 0x100000;
                do {
                    i--;
                } while (i != -1);
            }
        } while (id == 0);
    }
}

void sceSifExecRequest();
void sceSifRpcLoop(u8 *s) {
    u8 *x;
    for (;;) {
        while ((x = (u8 *)sceSifGetNextRequest(s)) != 0) ((void (*)(u8 *))sceSifExecRequest)(x);
        SleepThread();
    }
}

void fileio_iob_sema_init_0034C868(void) {
    s32 b[6];
    if (D_00478538 == -1) { b[5] = 0;
    b[2] = 1;
    b[1] = 1;
    D_00478538 = CreateSema(b);
    D_0047853C = CreateSema(b);
    };
}

u8 *fileio_new_iob_0034C8C8(void) {
    u8 *p;
    fileio_iob_sema_init_0034C868();
    WaitSema(D_00478538);
    for (p = D_005BEB40; p < D_005BEB40 + 0x200; p += 16) { if (*(s32 *)(p + 4) == 0) { *(s32 *)(p + 4) = 0x10000000;
    SignalSema(D_00478538);
    return p;
    } } SignalSema(D_00478538);
    return 0;
}

u8 *fileio_get_iob_0034C950(u32 i) {
    u8 *p;
    fileio_iob_sema_init_0034C868();
    WaitSema(D_00478538);
    if (i >= 0x20) { SignalSema(D_00478538);
    return 0;
    } p = D_005BEB40 + i * 16;
    SignalSema(D_00478538);
    return p;
}

typedef struct { u8 b[4]; } Raw4_0034C9C0;
typedef struct { u8 b[0x40]; } Raw40_0034C9C0;
typedef struct { u8 b[0x144]; } Raw144_0034C9C0;
typedef union { s32 i; u32 u; u8 *p; Raw4_0034C9C0 r; } Word_0034C9C0;
typedef struct { s32 n0; s32 n1; u8 *d0; u8 *d1; u8 a[0x40]; u8 b[4]; } Msg_0034C9C0;

extern u8 D_005BE700[];
extern u8 D_005BE714[];
extern s32 D_004784B0[];

static inline void release_0034C9C0(s64 key) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (D_004784B0[i] == key) {
            *(volatile s32 *)&D_004784B0[i] = -1;
            break;
        }
    }
}

void fileio_rcv_intr_0034C9C0(void) {
    Word_0034C9C0 head[4];
    Word_0034C9C0 arg[2];
    Msg_0034C9C0 *m;
    s32 i;
    u32 n;
    s32 v;

    head[0].r = *(Raw4_0034C9C0 *)((u32)D_005BE700 | 0x20000000);
    head[1].r = *(Raw4_0034C9C0 *)((u32)(D_005BE700 + 4) | 0x20000000);
    head[2].r = *(Raw4_0034C9C0 *)((u32)(D_005BE700 + 8) | 0x20000000);
    head[3].r = *(Raw4_0034C9C0 *)((u32)(D_005BE700 + 0xC) | 0x20000000);
    if (head[0].i >= 0) {
        ((void (*)(u8 *, u8 *, s32))memcpy_lib)(head[2].p, (u8 *)((u32)(D_005BE700 + 0x10) | 0x20000000), head[3].i);
    }
    switch (head[1].i) {
    case 2:
        m = (Msg_0034C9C0 *)((u32)D_005BE714 | 0x20000000);
        if (m->n0 > 0) {
            u8 *d = m->d0;
            for (i = 0; i < m->n0; i++) {
                d[i] = m->a[i];
            }
        }
        if (m->n1 > 0) {
            u8 *d = m->d1;
            for (i = 0; i < m->n1; i++) {
                d[i] = m->b[i];
            }
        }
        break;
    case 11:
        arg[0].r = *(Raw4_0034C9C0 *)((u32)D_005BE714 | 0x20000000);
        *(Raw144_0034C9C0 *)arg[0].p = *(Raw144_0034C9C0 *)((u32)(D_005BE714 + 4) | 0x20000000);
        break;
    case 12:
        arg[0].r = *(Raw4_0034C9C0 *)((u32)D_005BE714 | 0x20000000);
        *(Raw40_0034C9C0 *)arg[0].p = *(Raw40_0034C9C0 *)((u32)(D_005BE714 + 4) | 0x20000000);
        break;
    case 23:
    case 25:
    case 26:
        arg[0].r = *(Raw4_0034C9C0 *)((u32)D_005BE714 | 0x20000000);
        arg[1].r = *(Raw4_0034C9C0 *)((u32)(D_005BE714 + 4) | 0x20000000);
        n = arg[1].u;
        if (n > 0x400) {
            arg[1].u = 0x400;
            n = 0x400;
        }
        ((void (*)(u8 *, u8 *, s32))memcpy_lib)(arg[0].p, (u8 *)((u32)(D_005BE714 + 8) | 0x20000000), n);
        break;
    }
    if (head[0].i < 0) {
        v = -head[0].i;
        head[0].i = v;
        release_0034C9C0(v);
    } else {
        iSignalSema(head[0].i);
    }
}

void fileio_sema_init_0034CD80(void) {
    s32 b[6];
    if (D_00478534 == -1) { b[5] = 0;
    b[2] = 1;
    b[1] = 1;
    D_00478534 = CreateSema(b);
    };
}

s32 fileio_wait_sema_0034CDD0(void) {
    fileio_sema_init_0034CD80();
    WaitSema(D_00478534);
    return 0;
}

void fileio_signal_sema_0034CE00(void) {
    SignalSema(D_00478534);
}

s32 fileio_set_poff_callback_0034CE10(s32 a, s32 b) {
    s32 old;
    s32 *d = (s32 *)D_005BEDC0;
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0x1B);
    if (!D_00478530) sceFsInit();
    DIntr();
    old = d[0];
    d[1] = b;
    d[0] = a;
    EIntr();
    fileio_signal_sema_0034CE00();
    return old;
}

typedef struct { void (*fn)(s32); s32 arg; } Cb_0034CEA0;
void fileio_poff_intr_0034CEA0(s32 a, Cb_0034CEA0 *c) {
    if (c->fn != 0) c->fn(c->arg);
    __asm__ volatile ("sync\n\tei");
}

extern u8 D_005BED80[];
extern u8 D_005BDA40[];
extern u8 D_005BE700[];
void fileio_rcv_intr_0034C9C0();
void fileio_poff_intr_0034CEA0();

typedef struct { void (*fn)(s32); s32 arg; } Cb_0034CEA0_0034CED0;

s32 sceFsInit(void) {
    u8 *p;
    s32 i;
    Cb_0034CEA0_0034CED0 *c = (Cb_0034CEA0_0034CED0 *)D_005BEDC0;
    sceSifInitRpc(0);
    c->fn = 0;
    c->arg = 0;
    DIntr();
    sceSifAddCmdHandler(0x80000011, fileio_rcv_intr_0034C9C0, D_005BED80);
    sceSifAddCmdHandler(0x80000013, fileio_poff_intr_0034CEA0, c);
    EIntr();
    while (1) {
        if (sceSifBindRpc(D_005BED40, 0x80000001, 0) < 0) return -1;
        if (*(s32 *)(D_005BED40 + 0x24) != 0) break;
        for (i = 0x100000; i != -1; i--);
    }
    fileio_iob_sema_init_0034C868();
    WaitSema(D_00478538);
    for (p = D_005BEB40; p < D_005BEB40 + 0x200; p += 16) *(s32 *)(p + 4) = 0;
    SignalSema(D_00478538);
    *(u8 **)D_005BDA40 = D_005BE700;
    if (sceSifCallRpc(D_005BED40, 0xFF, 0, D_005BDA40, 4, (s32)D_005BE6C0, 4, 0, 0) < 0) return 0xFFFEFFFF;
    *(struct S4_0034CED0 { u8 b[4]; } *)D_005BED68 = *(struct S4_0034CED0 *)((u32)D_005BE6C0 | 0x20000000);
    D_00478530 = 1;
    return 0;
}

s32 fileio_version_mismatch_0034D098(void) {
    u8 *b = D_00477CE4;
    u8 *a = D_005BED68;
    s32 r = 0;
    if (memcmp(a, b, 4) && memcmp(a, D_00478540, 4)) r = memcmp(b, D_00478540, 4) != 0;
    return r;
}

s32 sceFsReset(void) {
    D_00478530 = 0;
    memset_lib((s32)D_005BED68, 0, 4);
    return 0;
}

typedef struct { s32 sema; s32 *res; s32 size; s32 flags; s32 mode; s8 name[0x400]; s32 fd; } Pkt_0034D160;
typedef struct { s32 fd; s32 flags; s32 x8; s32 xC; } Ent_0034D160;
typedef struct { s32 count; s32 max; s32 init; s32 wait; s32 attr; s32 option; } Sema_0034D160;

s32 sceOpen(s32 name, s32 flags, ...) {
    Sema_0034D160 sp;
    s32 res;
    Pkt_0034D160 *p = (Pkt_0034D160 *)D_005BDA80;
    Ent_0034D160 *e;
    s8 *s = (s8 *)name;
    s32 mode;
    s32 sema;
    s32 idx;
    s32 i;
    s32 n;

    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0);
    if (D_00478530 == 0) sceFsInit();
    if (fileio_version_mismatch_0034D098() != 0) {
        fileio_signal_sema_0034CE00();
        return 0xFFFEFFFC;
    }
    e = (Ent_0034D160 *)fileio_new_iob_0034C8C8();
    if (e == 0) {
        fileio_signal_sema_0034CE00();
        return -0x13;
    }
    mode = *(s32 *)((char *)__builtin_next_arg(flags) - (8 - __builtin_args_info(0)) * 8 + 8);
    for (i = 0; i < 0x400; i++) {
        if ((p->name[i] = s[i]) == 0) break;
    }
    if (i == 0x400) p->name[0x3FF] = 0;
    idx = e - (Ent_0034D160 *)D_005BEB40;
    p->flags = flags & 0x6FFFFFFF;
    p->mode = mode;
    p->fd = idx;
    sp.max = 1;
    sp.init = 0;
    sp.option = 0;
    sema = CreateSema((s32 *)&sp);
    p->res = &res;
    p->sema = sema;
    p->size = 4;
    if (((s32 (*)(u8 *, s32, s32, void *, s32, void *, s32, s32, s32))sceSifCallRpc)(D_005BED40, 0, 0, D_005BDA80, 0x418, D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -0xB;
    }
    n = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (n == 0) {
        DeleteSema(sema);
        return -0xB;
    }
    WaitSema(sema);
    DeleteSema(sema);
    if (res < 0) {
        WaitSema(D_00478538);
        e->flags = 0;
        SignalSema(D_00478538);
        return res;
    }
    n = idx;
    WaitSema(D_00478538);
    e->fd = res;
    e->flags |= flags;
    SignalSema(D_00478538);
    return n;
}

s32 sceClose(s32 a) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 r;
    s32 *p = (s32 *)fileio_get_iob_0034C950(a);
    r = ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(1);
    r = D_00478530;
    if (r == 0) { fileio_signal_sema_0034CE00();
    return -1;
    } if (p == 0 || p[1] == 0) { fileio_signal_sema_0034CE00();
    return -9;
    } *(s32 *)(s + 0xC) = p[0];
    *(s32 *)(s + 0x10) = ((u8 *)p - D_005BEB40) >> 4;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 *)D_005BDA80 = sema;
    *(s32 **)(s + 4) = res;
    *(s32 *)(s + 8) = 4;
    if (sceSifCallRpc(D_005BED40, 1, 0, s, 0x14, (s32)D_005BE6C0, 4, 0, 0) < 0) { DeleteSema(sema);
    fileio_signal_sema_0034CE00();
    return -11;
    } p[1] = 0;
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) { DeleteSema(sema);
    return -11;
    } WaitSema(sema);
    DeleteSema(sema);
    r = res[0];
    if (r < 0) return r;
    return 0;
}

extern s32 D_004784B0[];

s32 sceLseek(s32 fd, s32 offset, s32 whence) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 flags;
    s32 i;
    s32 *p = (s32 *)fileio_get_iob_0034C950(fd);
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(4);
    if (D_00478530 == 0) { fileio_signal_sema_0034CE00();
    return -1;
    } if (p == 0 || p[1] == 0) { fileio_signal_sema_0034CE00();
    return -9;
    } flags = p[1];
    *(s32 *)(s + 0xC) = p[0];
    *(s32 *)(s + 0x10) = offset;
    *(s32 *)(s + 0x14) = whence;
    *(s32 *)(s + 0x18) = ((u8 *)p - D_005BEB40) >> 4;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 **)(s + 4) = res;
    *(s32 *)(s + 8) = 4;
    *(s32 *)D_005BDA80 = sema;
    if (flags & 0x8000) {
        WaitSema(D_0047853C);
        for (i = 0; i < 32; i++) {
            if (((volatile s32 *)D_004784B0)[i] == -1) {
                D_004784B0[i] = *(s32 *)s;
                *(s32 *)s = -*(s32 *)s;
                break;
            }
        }
        SignalSema(D_0047853C);
    }
    if (sceSifCallRpc(D_005BED40, 4, 0, D_005BDA80, 0x1C, (s32)D_005BE6C0, 4, 0, 0) < 0) { DeleteSema(sema);
    fileio_signal_sema_0034CE00();
    return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) { DeleteSema(sema);
    return -11;
    }
    if (flags & 0x8000) { DeleteSema(sema);
    return 0;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

extern u8 D_005BE700[];
extern s32 D_004784B0[];

s32 sceRead(s32 fd, void *buf, s32 size) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 flags;
    s32 i;
    s32 *p = (s32 *)fileio_get_iob_0034C950(fd);
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(2);
    if (D_00478530 == 0) { fileio_signal_sema_0034CE00();
    return -1;
    } if (p == 0 || p[1] == 0) { fileio_signal_sema_0034CE00();
    return -9;
    } flags = p[1];
    *(s32 *)(s + 0xC) = p[0];
    *(s32 *)(s + 0x1C) = ((u8 *)p - D_005BEB40) >> 4;
    *(void **)(s + 0x10) = buf;
    *(s32 *)(s + 0x14) = size;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 **)(s + 4) = res;
    *(s32 *)(s + 8) = 4;
    *(s32 *)D_005BDA80 = sema;
    if (flags & 0x8000) {
        WaitSema(D_0047853C);
        for (i = 0; i < 32; i++) {
            if (((volatile s32 *)D_004784B0)[i] == -1) {
                D_004784B0[i] = *(s32 *)s;
                *(s32 *)s = -*(s32 *)s;
                break;
            }
        }
        SignalSema(D_0047853C);
    }
    if (!(flags & 0x20000000)) sceSifWriteBackDCache(buf, size);
    sceSifWriteBackDCache(D_005BE700, 0xA4);
    sceSifWriteBackDCache(s, 0x20);
    if (sceSifCallRpc(D_005BED40, 2, 0, D_005BDA80, 0x20, (s32)D_005BE6C0, 4, 0, 0) < 0) { DeleteSema(sema);
    fileio_signal_sema_0034CE00();
    return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) { DeleteSema(sema);
    return -11;
    }
    if (flags & 0x8000) { DeleteSema(sema);
    return 0;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

extern s32 D_004784B0[];
typedef struct { u8 a[0x1C]; u8 b[64]; } Msg_0034DA10;

s32 sceWrite(s32 fd, void *buf, s32 size) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 flags;
    s32 head;
    s32 i;
    s32 j;
    s32 *p = (s32 *)fileio_get_iob_0034C950(fd);
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(3);
    if (D_00478530 == 0) { fileio_signal_sema_0034CE00();
    return -1;
    } if (p == 0 || p[1] == 0) { fileio_signal_sema_0034CE00();
    return -9;
    } flags = p[1];
    *(s32 *)(s + 0xC) = p[0];
    *(s32 *)(s + 0x2C) = ((u8 *)p - D_005BEB40) >> 4;
    *(s32 *)(s + 0x14) = size;
    *(void **)(s + 0x10) = buf;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 **)(s + 4) = res;
    *(s32 *)(s + 8) = 4;
    *(s32 *)D_005BDA80 = sema;
    if (flags & 0x8000) {
        WaitSema(D_0047853C);
        for (i = 0; i < 32; i++) {
            if (((volatile s32 *)D_004784B0)[i] == -1) {
                D_004784B0[i] = *(s32 *)s;
                *(s32 *)s = -*(s32 *)s;
                break;
            }
        }
        SignalSema(D_0047853C);
    }
    if (((u32)buf & 0xF) == 0) {
        head = 0;
    } else {
        head = (((u32)buf >> 4) << 4) + 0x10 - (s32)buf;
    }
    if (size < head) head = size;
    if (!(flags & 0x20000000)) sceSifWriteBackDCache(buf, size);
    buf = (void *)((u32)buf | 0x20000000);
    *(s32 *)(s + 0x18) = head;
    for (j = 0; j < head; j++) {
        ((Msg_0034DA10 *)s)->b[j] = ((u8 *)buf)[j];
    }
    if (sceSifCallRpc(D_005BED40, 3, 0, D_005BDA80, 0x30, (s32)D_005BE6C0, 4, 0, 0) < 0) { DeleteSema(sema);
    fileio_signal_sema_0034CE00();
    return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) { DeleteSema(sema);
    return -11;
    }
    if (flags & 0x8000) { DeleteSema(sema);
    return 0;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

extern u8 D_005BE710[];
extern s32 D_004784B0[];
extern s32 *D_005BDA44;

s32 sceIoctl(s32 fd, s32 req, void *argp) {
    u8 *s = D_005BDA80;
    s32 sp[8];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 i;
    s32 r = 1;
    s32 *p = (s32 *)fileio_get_iob_0034C950(fd);
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(5);
    D_005BDA44 = (s32 *)argp;
    if (!D_00478530) sceFsInit();
    if (p == 0 || p[1] == 0) { fileio_signal_sema_0034CE00();
    return -9;
    } *(s32 *)(s + 0x414) = 0;
    *(s32 *)(s + 0x418) = 0;
    switch (req) {
    case 1:
        WaitSema(D_0047853C);
        for (i = 0; i < 0x20; i++) { if (((volatile s32 *)D_004784B0)[i] != -1) break; }
        if (i == 0x20) *D_005BDA44 = 0;
        else *D_005BDA44 = 1;
        SignalSema(D_0047853C);
        fileio_signal_sema_0034CE00();
        return 0;
    case 2:
        *(s32 *)argp = *(s32 *)((u32)D_005BE710 | 0x20000000);
        fileio_signal_sema_0034CE00();
        return 0;
    case 3:
        *(s64 *)argp = *(s64 *)((u32)D_005BE710 | 0x20000000);
        fileio_signal_sema_0034CE00();
        return 0;
    }
    *(s32 *)(s + 0xC) = p[0];
    *(s32 *)(s + 0x10) = req;
    if (argp == 0) {
        *(s32 *)(s + 0x41C) = 0;
    } else {
        *(s32 *)(s + 0x41C) = 0x400;
        __builtin_memcpy(s + 0x14, argp, 0x400);
    }
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 *)s = sema;
    *(s32 **)(s + 4) = res;
    *(s32 *)(s + 8) = 4;
    sceSifWriteBackDCache(D_005BDA80, 0x420);
    if (sceSifCallRpc(D_005BED40, 5, 0, D_005BDA80, 0x420, (s32)D_005BE6C0, 4, 0, 0) < 0) { DeleteSema(sema);
    fileio_signal_sema_0034CE00();
    return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) { DeleteSema(sema);
    return -11;
    } WaitSema(sema);
    DeleteSema(sema);
    r = res[0];
    return r;
}

s32 sceIoctl2(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 sema[6];
    s32 res;
    u8 *r;
    u8 *g;
    s32 sem;
    s32 v;
    g = D_005BDA80;
    r = fileio_get_iob_0034C950(a0);
    ((void (*)(s32))fileio_wait_sema_0034CDD0)(0x1A);
    if (D_00478530 == 0) sceFsInit();
    if (r == 0 || *(s32 *)(r + 4) == 0) {
        fileio_signal_sema_0034CE00();
        return -9;
    }
    if ((u32)a3 > 0x400 || (u32)a5 > 0x400) return -0x16;
    if (a2 == 0) {
        *(s32 *)(g + 0x41C) = 0;
    } else {
        ((void (*)(u8 *, s32, s32))memcpy_lib)(g + 0x14, a2, a3);
    }
    *(s32 *)(g + 0xC) = *(s32 *)r;
    *(s32 *)(g + 0x10) = a1;
    *(s32 *)(g + 0x41C) = a3;
    sema[1] = 1;
    sema[2] = 0;
    sema[5] = 0;
    sem = CreateSema(sema);
    *(s32 *)(g + 0x418) = a5;
    *(s32 **)(g + 4) = &res;
    *(s32 *)(g + 8) = 4;
    *(s32 *)(g + 0x414) = a4;
    *(s32 *)(g + 0) = sem;
    sceSifWriteBackDCache(D_005BDA80, 0x420);
    if (sceSifCallRpc(D_005BED40, 0x1A, 0, D_005BDA80, 0x420, (s32)D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sem);
        fileio_signal_sema_0034CE00();
        return -0xB;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sem);
        return -0xB;
    }
    WaitSema(sem);
    DeleteSema(sem);
    return res;
}

s32 fileio_path_call_0034E1F8(s32 a0, s32 a1) {
    u8 *name = (u8 *)a0;
    u8 *b = D_005BDA80;
    s32 param[6];
    s32 result;
    s32 i;
    s32 sema;
    s32 v;
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(a1);
    if (D_00478530 == 0) sceFsInit();
    for (i = 0; i < 0x400; i++) {
        if ((*(s8 *)(b + i + 0xC) = name[i]) == 0) break;
    }
    if (i == 0x400) {
        b[0x40B] = 0;
        i = 0x3FF;
    }
    param[2] = 0;
    param[1] = 1;
    param[5] = 0;
    sema = CreateSema(param);
    *(s32 **)(b + 4) = &result;
    *(s32 *)(b + 0) = sema;
    *(s32 *)(b + 8) = 4;
    if (sceSifCallRpc(D_005BED40, a1, 0, D_005BDA80, i + 0xD, (s32)D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -0xB;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -0xB;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}

s32 sceRemove(s32 arg0) {
    s32 r = fileio_path_call_0034E1F8(arg0, 6);
    return r;
}

s32 sceMkdir(s32 a, s32 b) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 i;
    u8 *name = (u8 *)a;
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(7);
    if (D_00478530 == 0) sceFsInit();
    for (i = 0; i < 0x400 && (((s8 *)(s + i))[0x10] = name[i]) != 0; i++) {
    }
    if (i == 0x400) {
        s[0x10 + 0x3FF] = 0;
        i = 0x3FF;
    }
    *(s32 *)(s + 0xC) = b;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 **)(s + 4) = res;
    *(s32 *)s = sema;
    *(s32 *)(s + 8) = 4;
    if (sceSifCallRpc(D_005BED40, 7, 0, D_005BDA80, i + 0x11, (s32)D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

s32 sceRmdir(s32 arg0) {
    s32 r = fileio_path_call_0034E1F8(arg0, 8);
    return r;
}

typedef struct { s32 sema; void *res; s32 ressize; s8 name1[0x400]; s8 name2[0x400]; u8 data[0x400]; s32 len; } Msg_0034E590;

s32 sceFormat(s8 *a, s8 *b, s32 *c, s32 d) {
    Msg_0034E590 *s = (Msg_0034E590 *)D_005BDA80;
    s32 sp[8];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 i;

    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0xE);
    if (!D_00478530) sceFsInit();
    for (i = 0; i < 0x400; i++) {
        if ((s->name1[i] = a[i]) == 0) break;
    }
    if (i == 0x400) s->name1[0x3FF] = 0;
    if (b == 0) {
        s->name2[0] = 0;
    } else {
        for (i = 0; i < 0x400; i++) {
            if ((s->name2[i] = b[i]) == 0) break;
        }
        if (i == 0x400) s->name2[0x3FF] = 0;
    }
    if (d > 0x400) {
        fileio_signal_sema_0034CE00();
        return -7;
    }
    for (i = 0; i < d; i++) {
        s->data[i] = ((u8 *)c)[i];
    }
    s->len = d;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    s->res = res;
    s->sema = sema;
    s->ressize = 4;
    sceSifWriteBackDCache(D_005BDA80, 0xC10);
    if (sceSifCallRpc(D_005BED40, 0xE, 0, D_005BDA80, 0xC10, (s32)D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

s32 sceAddDrv(s32 a0) {
    s32 sema[6];
    s32 result;
    s32 sid;
    s32 r;
    u8 *p = D_005BDA80;
    
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0xF);
    if (D_00478530 == 0) sceFsInit();
    *(s32 *)(p + 0xC) = a0;
    sema[1] = 1;
    sema[2] = 0;
    sema[5] = 0;
    sid = CreateSema(sema);
    *(s32 *)D_005BDA80 = sid;
    *(s32 **)(p + 4) = &result;
    *(s32 *)(p + 8) = 4;
    if (((s32 (*)(u8 *, s32, s32, u8 *, s32, u8 *, s32, s32, s32))sceSifCallRpc)(D_005BED40, 0xF, 0, p, 0x10, D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sid);
        fileio_signal_sema_0034CE00();
        return -1;
    }
    r = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (r == 0) {
        DeleteSema(sid);
        return -1;
    }
    WaitSema(sid);
    DeleteSema(sid);
    return result;
}

s32 sceDelDrv(s32 arg0) {
    s32 r = fileio_path_call_0034E1F8(arg0, 0x10);
    return r;
}

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} Slot34E940;


s32 sceDopen(s32 path) {
    Slot34E940 *slot;
    s32 ret;

    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(9);
    if (D_00478530 == 0) {
        sceFsInit();
    }
    fileio_signal_sema_0034CE00();
    slot = (Slot34E940 *)fileio_new_iob_0034C8C8();
    if (slot == 0) {
        return -0x13;
    }
    ret = fileio_path_call_0034E1F8(path, 9);
    if (ret < 0) {
        WaitSema(D_00478538);
        slot->f4 = 0;
        SignalSema(D_00478538);
        return ret;
    }
    WaitSema(D_00478538);
    slot->f0 = ret;
    ret = ((u8 *)slot - D_005BEB40) >> 4;
    SignalSema(D_00478538);
    return ret;
}

s32 sceDclose(s32 a) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 *p = (s32 *)fileio_get_iob_0034C950(a);
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0xA);
    if (D_00478530 == 0) {
        fileio_signal_sema_0034CE00();
        return -1;
    }
    if (p == 0 || p[1] == 0) {
        fileio_signal_sema_0034CE00();
        return -9;
    }
    *(s32 *)(s + 0xC) = p[0];
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 *)D_005BDA80 = sema;
    *(s32 **)(s + 4) = res;
    *(s32 *)(s + 8) = 4;
    if (sceSifCallRpc(D_005BED40, 0xA, 0, s, 0x14, (s32)D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -11;
    }
    p[1] = 0;
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    if (res[0] < 0) return res[0];
    return 0;
}

s32 sceDread(s32 a, void *b) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 *p = (s32 *)fileio_get_iob_0034C950(a);
    ((void (*)(s32))fileio_wait_sema_0034CDD0)(0xB);
    if (D_00478530 == 0) { fileio_signal_sema_0034CE00();
    return -1;
    } if (p == 0 || p[1] == 0) { fileio_signal_sema_0034CE00();
    return -9;
    } *(s32 *)(s + 0xC) = p[0];
    *(void **)(s + 0x10) = b;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 *)D_005BDA80 = sema;
    *(s32 **)(s + 4) = res;
    *(s32 *)(s + 8) = 4;
    if (sceSifCallRpc(D_005BED40, 0xB, 0, s, 0x20, (s32)D_005BE6C0, 4, 0, 0) < 0) { WaitSema(sema);
    fileio_signal_sema_0034CE00();
    return -11;
    } v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) { DeleteSema(sema);
    return -11;
    } WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

s32 sceGetstat(s32 a, void *b) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 i;
    u8 *name = (u8 *)a;
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0xC);
    if (D_00478530 == 0) sceFsInit();
    for (i = 0; i < 0x400; i++) {
        if ((*(s + i + 0x10) = name[i]) == 0) break;
    }
    if (i == 0x400) {
        s[0x10 + 0x3FF] = 0;
        i = 0x3FF;
    }
    *(void **)(s + 0xC) = b;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 **)(s + 4) = res;
    *(s32 *)s = sema;
    *(s32 *)(s + 8) = 4;
    if (sceSifCallRpc(D_005BED40, 0xC, 0, D_005BDA80, i + 0x11, (s32)D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

typedef struct { u8 b[0x40]; } Block0034EE68;
typedef struct { s32 sema; s32 *res; s32 n; void *arg; Block0034EE68 blk; u8 name[0x400]; } Req0034EE68;

s32 sceChstat(u8 *name, Block0034EE68 *blk, void *c) {
    Req0034EE68 *q = (Req0034EE68 *)D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 i;
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0xD);
    if (D_00478530 == 0) sceFsInit();
    for (i = 0; i < 0x400; i++) {
        if ((q->name[i] = name[i]) == 0) break;
    }
    if (i == 0x400) {
        q->name[0x3FF] = 0;
        i = 0x3FF;
    }
    q->blk = *blk;
    q->arg = c;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    q->res = res;
    q->sema = sema;
    q->n = 4;
    sceSifWriteBackDCache(D_005BDA80, 0x450);
    if (sceSifCallRpc(D_005BED40, 0xD, 0, D_005BDA80, i + 0x51, (s32)D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

s32 sceRename(s32 a, s32 b) {
    typedef struct { s32 sema; s32 *res; s32 n; s8 a[0x400]; s8 b[0x400]; } Req;
    u8 *s = D_005BDA80;
    Req *q = (Req *)D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 i;
    u8 *name = (u8 *)a;
    u8 *name2 = (u8 *)b;
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0x11);
    if (D_00478530 == 0) sceFsInit();
    for (i = 0; i < 0x400; i++) {
        if ((*(s8 *)(s + i + 0xC) = name[i]) == 0) break;
    }
    if (i == 0x400) s[0xC + 0x3FF] = 0;
    for (i = 0; i < 0x400; i++) {
        if ((q->b[i] = name2[i]) == 0) break;
    }
    if (i == 0x400) q->b[0x3FF] = 0;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 *)s = sema;
    *(s32 **)(s + 4) = res;
    *(s32 *)(s + 8) = 4;
    sceSifWriteBackDCache(D_005BDA80, 0x80C);
    if (sceSifCallRpc(D_005BED40, 0x11, 0, D_005BDA80, 0x80C, (s32)D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

s32 sceChdir(s32 arg0) {
    s32 r = fileio_path_call_0034E1F8(arg0, 0x12);
    return r;
}

s32 sceSync(s8 *name, s32 b) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 i;
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0x13);
    if (D_00478530 == 0) sceFsInit();
    for (i = 0; i < 0x400 && (((s8 *)(s + i))[0x14] = name[i]) != 0; i++) {
    }
    if (i == 0x400) s[0x413] = 0;
    *(s32 *)(s + 0x10) = b;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 **)(s + 4) = res;
    *(s32 *)s = sema;
    *(s32 *)(s + 8) = 4;
    if (((s32 (*)(u8 *, s32, s32, u8 *, s32, u8 *, s32, s32, s32))sceSifCallRpc)(D_005BED40, 0x13, 0, D_005BDA80, 0x414, D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

typedef struct { s32 sema; s32 *res; s32 n; s8 a[0x400]; s8 b[0x400]; u8 data[0x400]; s32 xC0C; s32 size; } Req_0034F450;

s32 sceMount(s8 *a, s8 *b, s32 c, u8 *data, s32 size) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 i;
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0x14);
    if (D_00478530 == 0) sceFsInit();
    for (i = 0; i < 0x400 && (((s8 *)(s + i))[0xC] = a[i]) != 0; i++) {
    }
    if (i == 0x400) s[0x40B] = 0;
    for (i = 0; i < 0x400 && (((Req_0034F450 *)s)->b[i] = b[i]) != 0; i++) {
    }
    if (i == 0x400) s[0x80B] = 0;
    if (size > 0x400) {
        fileio_signal_sema_0034CE00();
        return -7;
    }
    for (i = 0; i < size; i++) {
        ((Req_0034F450 *)s)->data[i] = data[i];
    }
    ((Req_0034F450 *)s)->size = size;
    ((Req_0034F450 *)s)->xC0C = c;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 **)(s + 4) = res;
    *(s32 *)s = sema;
    *(s32 *)(s + 8) = 4;
    sceSifWriteBackDCache(D_005BDA80, 0xC14);
    if (((s32 (*)(u8 *, s32, s32, u8 *, s32, u8 *, s32, s32, s32))sceSifCallRpc)(D_005BED40, 0x14, 0, D_005BDA80, 0xC14, D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

s32 sceUmount(s32 arg0) {
    s32 r = fileio_path_call_0034E1F8(arg0, 0x15);
    return r;
}

extern s32 D_004784B0[];

s64 sceLseek64(s32 fd, s64 off, s32 whence) {
    u8 *s = D_005BDA80;
    s32 sp[8];
    s64 res[2];
    s32 sema;
    s32 v;
    s32 flags;
    s32 i;
    s32 *p = (s32 *)fileio_get_iob_0034C950(fd);
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0x16);
    if (D_00478530 == 0) { fileio_signal_sema_0034CE00();
    return -1;
    } if (p == 0 || p[1] == 0) { fileio_signal_sema_0034CE00();
    return -9;
    } flags = p[1];
    *(s32 *)(s + 0xC) = p[0];
    *(s64 *)(s + 0x10) = off;
    *(s32 *)(s + 0x18) = whence;
    *(s32 *)(s + 0x1C) = ((u8 *)p - D_005BEB40) >> 4;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s64 **)(s + 4) = res;
    *(s32 *)(s + 8) = 8;
    *(s32 *)D_005BDA80 = sema;
    if (flags & 0x8000) {
        WaitSema(D_0047853C);
        for (i = 0; i < 32; i++) {
            if (((volatile s32 *)D_004784B0)[i] == -1) {
                D_004784B0[i] = *(s32 *)s;
                *(s32 *)s = -*(s32 *)s;
                break;
            }
        }
        SignalSema(D_0047853C);
    }
    if (sceSifCallRpc(D_005BED40, 0x16, 0, D_005BDA80, 0x20, (s32)D_005BE6C0, 4, 0, 0) < 0) { DeleteSema(sema);
    fileio_signal_sema_0034CE00();
    return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) { DeleteSema(sema);
    return -11;
    }
    if (flags & 0x8000) { DeleteSema(sema);
    return 0;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

typedef struct { s32 sema; s32 *res; s32 n; s8 name[0x400]; u8 data[0x400]; s32 x80C; u32 size; s32 x814; u32 x818; } Req_0034F918;

s32 sceDevctl(u8 *name, s32 b, s32 data, s32 size, s32 e, s32 f) {
    u8 *s = D_005BDA80;
    s32 sp[8];
    s32 res[4];
    s32 sema;
    s32 v;
    u32 i;
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0x17);
    if (D_00478530 == 0) sceFsInit();
    for (i = 0; (s32)i < 0x400 && (((s8 *)(s + i))[0xC] = name[i]) != 0; i++) {
    }
    if (i == 0x400) s[0x40B] = 0;
    if ((u32)size > 0x400 || (u32)f > 0x400) {
        return -22;
    }
    for (i = 0; i < (u32)size; i++) {
        ((Req_0034F918 *)s)->data[i] = ((u8 *)data)[i];
    }
    ((Req_0034F918 *)s)->size = size;
    ((Req_0034F918 *)s)->x80C = b;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    ((Req_0034F918 *)s)->x818 = f;
    *(s32 **)(s + 4) = res;
    *(s32 *)(s + 8) = 4;
    ((Req_0034F918 *)s)->x814 = e;
    *(s32 *)s = sema;
    sceSifWriteBackDCache(D_005BDA80, 0x81C);
    if (((s32 (*)(u8 *, s32, s32, u8 *, s32, u8 *, s32, s32, s32))sceSifCallRpc)(D_005BED40, 0x17, 0, D_005BDA80, 0x81C, D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

s32 sceSymlink(s8 *a, s8 *b) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 i;
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0x11);
    if (D_00478530 == 0) sceFsInit();
    for (i = 0; i < 0x400 && (((s8 *)(s + i))[0xC] = a[i]) != 0; i++) {
    }
    if (i == 0x400) s[0x40B] = 0;
    for (i = 0; i < 0x400 && (((T_0034FB48 *)s)->b[i] = b[i]) != 0; i++) {
    }
    if (i == 0x400) s[0x80B] = 0;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 **)(s + 4) = res;
    *(s32 *)s = sema;
    *(s32 *)(s + 8) = 4;
    if (((s32 (*)(u8 *, s32, s32, u8 *, s32, u8 *, s32, s32, s32))sceSifCallRpc)(D_005BED40, 0x18, 0, D_005BDA80, 0x80C, D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

s32 sceReadlink(s8 *name, void *buf, u32 size) {
    u8 *s = D_005BDA80;
    s32 sp[6];
    s32 res[4];
    s32 sema;
    s32 v;
    s32 i;
    ((s32 (*)(s32))fileio_wait_sema_0034CDD0)(0x11);
    if (D_00478530 == 0) sceFsInit();
    for (i = 0; i < 0x400 && (((s8 *)(s + i))[0x14] = name[i]) != 0; i++) {
    }
    if (i == 0x400) s[0x413] = 0;
    if (size >= 0x400) size = 0x3FF;
    *(void **)(s + 0x10) = buf;
    *(s32 *)(s + 0xC) = size;
    sceSifWriteBackDCache(buf, size);
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    sema = CreateSema(sp);
    *(s32 **)(s + 4) = res;
    *(s32 *)s = sema;
    *(s32 *)(s + 8) = 4;
    if (((s32 (*)(u8 *, s32, s32, u8 *, s32, u8 *, s32, s32, s32))sceSifCallRpc)(D_005BED40, 0x19, 0, D_005BDA80, 0x80C, D_005BE6C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        fileio_signal_sema_0034CE00();
        return -11;
    }
    v = *(s32 *)((u32)D_005BE6C0 | 0x20000000);
    fileio_signal_sema_0034CE00();
    if (v == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return res[0];
}

s32 sceSifBindRpc(u8 *cd, s32 req, u32 mode);


s32 sceSifInitIopHeap(void) {
    s32 i;
    while (1) {
        if (sceSifBindRpc(D_005BEE00, 0x80000003, 0) < 0) return -1;
        if (*(s32 *)(D_005BEE00 + 0x24) != 0) { D_00478544 = 0; break; }
        i = 0x100000;
        do {
            i--;
        } while (i != -1);
    }
    return 0;
}

s32 sceSifAllocIopHeap(s32 a) {
    if (D_00478544 < 0) return 0;
    *(s32 *)D_005BEE80 = a;
    if (sceSifCallRpc(D_005BEE00, 1, 0, D_005BEE80, 4, (s32)D_005BEE40, 4, 0, 0) < 0) return 0;
    return *(s32 *)D_005BEE40;
}

s32 sceSifAllocSysMemory(s32 a, s32 b, s32 c) {
    if (D_00478544 < 0) return 0;
    ((s32 *)D_005BEE80)[0] = b;
    ((s32 *)D_005BEE80)[1] = a;
    ((s32 *)D_005BEE80)[2] = c;
    if (sceSifCallRpc(D_005BEE00, 4, 0, D_005BEE80, 0xC, (s32)D_005BEE40, 4, 0, 0) < 0) return 0;
    return *(s32 *)D_005BEE40;
}

s32 sifheap_free_rpc2_00350068(s32 a) {
    if (D_00478544 < 0) return 0;
    *(s32 *)D_005BEE80 = a;
    if (sceSifCallRpc(D_005BEE00, 2, 0, D_005BEE80, 4, (s32)D_005BEE40, 4, 0, 0) < 0) return -1;
    return *(s32 *)D_005BEE40;
}

s32 sifheap_free_wrapper_003500E0(s32 arg0) {
    s32 r = sifheap_free_rpc2_00350068(arg0);
    return r;
}

typedef struct { s32 flags; char name[0xFC]; } OpenPkt_00350100;

s32 sceSifLoadIopHeap(char *path, s32 flags) {
    s32 i;

    if (D_00478544 < 0) return 0;
    for (i = 0; i < 0xFC; i++) {
        if ((((OpenPkt_00350100 *)D_005BEEC0)->name[i] = path[i]) == 0) break;
    }
    if (i == 0xFC) {
        ((OpenPkt_00350100 *)D_005BEEC0)->name[0xFB] = 0;
        i = 0xFB;
    }
    ((OpenPkt_00350100 *)D_005BEEC0)->flags = flags;
    ((OpenPkt_00350100 *)D_005BEEC0)->name[0xFB] = 0;
    if (sceSifCallRpc(D_005BEE00, 3, 0, D_005BEEC0, i + 5, (s32)D_005BEE40, 4, 0, 0) < 0) return -1;
    return *(s32 *)D_005BEE40;
}

typedef struct { u8 b[4]; } B4_003501F0;

s32 _lf_bind(void) {
    s32 i;

    if (D_00478548 < 0) {
        while (1) {
            if (sceSifBindRpc(D_005BF1C0, 0x80000006, 0) < 0) return -1;
            if (*(s32 *)(D_005BF1C0 + 0x24) != 0) {
                D_00478548 = 0;
                if (sceSifCallRpc(D_005BF1C0, 0xFF, 0, 0, 0, (s32)D_005BEFC0, 4, 0, 0) < 0) return 0xFFFEFFFF;
                *(B4_003501F0 *)D_005BF1E8 = *(B4_003501F0 *)D_005BEFC0;
                return 0;
            }
            i = 0x100000;
            while (--i != -1) {
            }
        }
    }
    return 0;
}

s32 _lf_version_mismatch_003502F0(void) {
    u8 *b = D_00477CE4;
    u8 *a = D_005BF1E8;
    s32 r = 0;
    if (memcmp(a, b, 4) && memcmp(a, D_0047854C, 4)) r = memcmp(b, D_0047854C, 4) != 0;
    return r;
}

s32 sceSifLoadFileReset(void) {
    D_00478548 = -1;
    memset_lib((s32)D_005BF1E8, 0, 4);
    return 0;
}

typedef struct { u8 b[0xFC]; } BFC_003503B8;
typedef struct { s32 x0; s32 x4; u8 pad8[0xFC]; u8 data[0xFC]; } PK_003503B8;

s32 _sceSifLoadModuleBuffer(s32 a, s32 n, s32 data, void *out) {

    if (_lf_bind() < 0) return 0xFFFF0000;
    if (_lf_version_mismatch_003502F0()) return 0xFFFEFFFC;
    ((PK_003503B8 *)D_005BEFC0)->x0 = a;
    if (data != 0) {
        if (n > 0xFC) {
            *(BFC_003503B8 *)((PK_003503B8 *)D_005BEFC0)->data = *(BFC_003503B8 *)data;
            ((PK_003503B8 *)D_005BEFC0)->x4 = 0xFC;
        } else {
            memcpy_lib((s32)((PK_003503B8 *)D_005BEFC0)->data, (u8 *)data, n);
            ((PK_003503B8 *)D_005BEFC0)->x4 = n;
        }
    } else {
        ((PK_003503B8 *)D_005BEFC0)->x4 = 0;
    }
    if (sceSifCallRpc(D_005BF1C0, 6, 0, D_005BEFC0, 0x200, (s32)D_005BEFC0, 8, 0, 0) < 0) return 0xFFFEFFFF;
    {
        s32 len = ((PK_003503B8 *)D_005BEFC0)->x4;
        s32 r = ((PK_003503B8 *)D_005BEFC0)->x0;

        *(s32 *)out = len;
        return r;
    }
}

typedef struct { u8 b[0xFC]; } BFC_003505C0;
typedef struct { s32 x0; s32 x4; u8 pad8[0xFC]; u8 data[0xFC]; } PK_003505C0;

s32 sceSifStopModule(s32 a, s32 n, s32 data, void *out) {

    if (_lf_bind() < 0) return 0xFFFF0000;
    if (_lf_version_mismatch_003502F0()) return 0xFFFEFFFC;
    ((PK_003505C0 *)D_005BEFC0)->x0 = a;
    if (data != 0) {
        if (n > 0xFC) {
            *(BFC_003505C0 *)((PK_003505C0 *)D_005BEFC0)->data = *(BFC_003505C0 *)data;
            ((PK_003505C0 *)D_005BEFC0)->x4 = 0xFC;
        } else {
            memcpy_lib((s32)((PK_003505C0 *)D_005BEFC0)->data, (u8 *)data, n);
            ((PK_003505C0 *)D_005BEFC0)->x4 = n;
        }
    } else {
        ((PK_003505C0 *)D_005BEFC0)->x4 = 0;
    }
    if (sceSifCallRpc(D_005BF1C0, 7, 0, D_005BEFC0, 0x200, (s32)D_005BEFC0, 8, 0, 0) < 0) return 0xFFFEFFFF;
    {
        s32 len = ((PK_003505C0 *)D_005BEFC0)->x4;
        s32 r = ((PK_003505C0 *)D_005BEFC0)->x0;

        *(s32 *)out = len;
        return r;
    }
}

s32 sceSifUnloadModule(s32 a) {
    if (_lf_bind() < 0) return 0xFFFF0000;
    if (_lf_version_mismatch_003502F0()) return 0xFFFEFFFC;
    *(s32 *)D_005BEFC0 = a;
    if (sceSifCallRpc(D_005BF1C0, 8, 0, D_005BEFC0, 4, (s32)D_005BEFC0, 4, 0, 0) < 0) return 0xFFFEFFFF;
    return *(s32 *)D_005BEFC0;
}

typedef struct { s32 x0; s32 x4; u8 name[0xFC]; } PK_00350858;

s32 sceSifSearchModuleByName(s32 path) {
    if (_lf_bind() < 0) return 0xFFFF0000;
    if (_lf_version_mismatch_003502F0()) return 0xFFFEFFFC;
    ((u8 *(*)(u8 *, u8 *, s32))strncpy)(D_005BEFC8, (u8 *)path, 0xFC);
    ((PK_00350858 *)(D_005BEFC8 - 8))->name[0xFB] = 0;
    if (sceSifCallRpc(D_005BF1C0, 9, 0, D_005BEFC8 - 8, 0x200, (s32)(D_005BEFC8 - 8), 4, 0, 0) < 0) return 0xFFFEFFFF;
    return *(s32 *)(D_005BEFC8 - 8);
}

s32 sceSifSearchModuleByAddress(s32 a) {
    if (_lf_bind() < 0) return 0xFFFF0000;
    if (_lf_version_mismatch_003502F0()) return 0xFFFEFFFC;
    *(s32 *)D_005BEFC0 = a;
    if (sceSifCallRpc(D_005BF1C0, 0xA, 0, D_005BEFC0, 4, (s32)D_005BEFC0, 4, 0, 0) < 0) return 0xFFFEFFFF;
    return *(s32 *)D_005BEFC0;
}

s32 sceSifLoadModuleBuffer(s32 arg0, s32 arg1, s32 arg2) {
    u8 buf[16];
    s32 r = _sceSifLoadModuleBuffer(arg0, arg1, arg2, buf);
    return r;
}

s32 sceSifLoadStartModuleBuffer(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 r = _sceSifLoadModuleBuffer(arg0, arg1, arg2, arg3);
    return r;
}

typedef struct { u8 b[0xFC]; } BFC_003509C8;

s32 _sceSifLoadModule(s32 a, s32 n, s32 data, s32 out, s32 cmd) {
    u8 *q;
    u8 *p;

    if (_lf_bind() < 0) return 0xFFFF0000;
    if (_lf_version_mismatch_003502F0()) return 0xFFFEFFFC;
    q = D_005BEFC8;
    strncpy(q, a, 0xFC);
    p = q - 8;
    p[0x103] = 0;
    if (data != 0) {
        if (n > 0xFC) {
            *(BFC_003509C8 *)(q + 0xFC) = *(BFC_003509C8 *)data;
            *(s32 *)D_005BEFC0 = 0xFC;
        } else {
            memcpy_lib((s32)(q + 0xFC), (u8 *)data, n);
            *(s32 *)(q - 8) = n;
        }
    } else {
        p[0x104] = 0;
        *(s32 *)(q - 8) = 0;
    }
    if (sceSifCallRpc(D_005BF1C0, cmd, 0, D_005BEFC0, 0x200, (s32)D_005BEFC0, 8, 0, 0) < 0) return 0xFFFEFFFF;
    {
        s32 len = *(s32 *)(D_005BEFC0 + 4);
        s32 r = *(s32 *)D_005BEFC0;

        *(s32 *)out = len;
        return r;
    }
}

s32 sceSifLoadModule(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[4];
    s32 r = _sceSifLoadModule(arg0, arg1, arg2, (s32)buf, 0);
    return r;
}

s32 sceSifLoadStartModule(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = _sceSifLoadModule(arg0, arg1, arg2, arg3, 0);
    return r;
}

s32 _sceSifLoadElfPart(s32 a, s32 b, s32 c, s32 d) {
    u8 *q;
    u8 *p;
    s32 r;
    if (_lf_bind() < 0) return 0xFFFF0000;
    if (_lf_version_mismatch_003502F0() != 0) return 0xFFFEFFFC;
    q = D_005BEFC8;
    p = q - 8;
    strncpy(q, a, 0xFC);
    p[0x103] = 0;
    strncpy(q + 0xFC, b, 0xFC);
    p[0x1FF] = 0;
    if (sceSifCallRpc(D_005BF1C0, d, 0, p, 0x200, (s32)p, 0x10, 0, 0) < 0) return 0xFFFEFFFF;
    r = *(s32 *)(q - 8);
    if (r == 0) return 0xFFFEFFFD;
    ((s32 *)c)[0] = r;
    ((s32 *)c)[1] = *(s32 *)(p + 4);
    return 0;
}

s32 sceSifLoadElfPart(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = _sceSifLoadElfPart(arg0, arg1, arg2, 1);
    return r;
}

s32 sceSifLoadElf(s32 arg0, s32 arg1) {
    s32 r = _sceSifLoadElfPart(arg0, (s32)D_00490538, arg1, 1);
    return r;
}

s32 sceSifGetIopAddr(s32 a, void *out, u32 type) {
    if (_lf_bind() < 0) return 0xFFFF0000;
    if (type >= 3) return 0xFFFEFFFE;
    *(s32 *)D_005BEFC0 = a;
    *(s32 *)(D_005BEFC0 + 4) = type;
    if (sceSifCallRpc(D_005BF1C0, 3, 0, D_005BEFC0, 0x20, (s32)D_005BEFC0, 0x20, 0, 0) < 0) return 0xFFFEFFFF;
    if (type == 0) *(u8 *)out = *(u8 *)D_005BEFC0;
    else if (type == 1) *(u16 *)out = *(u16 *)D_005BEFC0;
    else if (type == 2) *(s32 *)out = *(s32 *)D_005BEFC0;
    else return 0xFFFEFFFE;
    return 0;
}

typedef struct { s32 x0; s32 x4; u8 data[4]; } PK_00350E70;

s32 sceSifSetIopAddr(s32 a, void *src, s32 type) {
    if (_lf_bind() < 0) return 0xFFFF0000;
    ((PK_00350E70 *)D_005BEFC0)->x0 = a;
    ((PK_00350E70 *)D_005BEFC0)->x4 = type;
    if (type == 0) {
        *(u8 *)((PK_00350E70 *)D_005BEFC0)->data = *(u8 *)src;
    } else if (type == 1) {
        *(u16 *)((PK_00350E70 *)D_005BEFC0)->data = *(u16 *)src;
    } else if (type == 2) {
        *(s32 *)((PK_00350E70 *)D_005BEFC0)->data = *(s32 *)src;
    } else {
        return 0xFFFEFFFE;
    }
    if (sceSifCallRpc(D_005BF1C0, 2, 0, D_005BEFC0, 0x20, (s32)D_005BEFC0, 0x10, 0, 0) < 0) return 0xFFFEFFFF;
    return 0;
}

typedef struct {
    u32 psize : 8;
    u32 dsize : 24;
    u32 dest;
    s32 cid;
    u32 opt;
    s32 arglen;
    s32 mode;
    char arg[0x50];
} Reset_00350F50 __attribute__((aligned(16)));

extern Reset_00350F50 D_005BF200;

s32 sceSifStopDma();
s32 sceSifGetReg(u32);
s32 sceSifSetReg(u32, s32);

s32 sceSifResetIop(char *arg, s32 mode) {
    SifDma dma;
    s32 iop;
    s32 i;

    sceSifStopDma();
    iop = sceSifGetReg(0x80000000);
    D_005BF200.mode = mode;
    for (i = 0; arg[i] != 0; i++) {
        D_005BF200.arg[i] = arg[i];
    }
    D_005BF200.dest = 0;
    D_005BF200.arglen = i;
    D_005BF200.cid = 0x80000003;
    D_005BF200.dsize = 0;
    D_005BF200.psize = sizeof(Reset_00350F50);
    dma.src = (s32)&D_005BF200;
    dma.dest = iop;
    dma.size = sizeof(Reset_00350F50);
    dma.attr = 0x44;
    sceSifWriteBackDCache(&D_005BF200, sizeof(Reset_00350F50));
    sceSifSetReg(4, 0x40000);
    if (sceSifSetDma(&dma, 1)) {
        sceSifSetReg(4, 0x10000);
        sceSifSetReg(4, 0x20000);
        sceSifSetReg(0x80000002, 0);
        sceSifSetReg(0x80000000, 0);
        return 1;
    }
    return 0;
}

s32 sceSifGetReg(u32);
s32 sceSifIsAliveIop(void) {
    u32 r = sceSifGetReg(4) & 0x10000;
    return r > 0;
}

s32 sceSifSyncIop(void) {
    if (sceSifGetReg(4) & 0x40000) { tty_reset_flag_003494D0();
    return 1;
    } return 0;
}

extern char D_00490540[];
extern char D_00490550[];
s32 sceSifResetIop(char *arg, s32 mode);

s32 sceSifRebootIop(u8 *a) {
    char buf[0x50];
    char *img = (char *)a;
    char *s;
    char *d;
    char *p;
    s32 n;

    s = D_00490540;
    for (p = img; *p != 0; p++) {
    }
    n = (long)p - (long)(img - 11);
    if ((u32)n > 0x50) {
        printf(D_00490550, img);
        return 0;
    }
    sceSifInitRpc(0);
    sceSifExitRpc();
    d = buf;
    while (*s != 0) {
        *d++ = *s++;
    }
    while (*img != 0) {
        *d++ = *img++;
    }
    *d = 0;
    return sceSifResetIop(buf, 0);
}

s32 DIntr(void) {
    s32 stat;
    s32 ret;

    __asm__ volatile("mfc0 %0, $12" : "=r"(stat));
    /* lui/and kept in asm only to reproduce the original's register choice */
    __asm__("lui $2, (0x10000 >> 16)\n\tand %0, %0, $2" : "+r"(stat) : : "$2");
    ret = stat != 0;
    if (stat) {
        /* the mask is reloaded every iteration, so the loop is one asm block */
        __asm__ volatile(".set noreorder\n\t.p2align 3\n1:\n\tdi\n\tsync.p\n\tmfc0 $2, $12\n\tlui $3, (0x10000 >> 16)\n\tand $2, $2, $3\n\tbnez $2, 1b\n\tnop\n\t.set reorder" : : : "$2", "$3");
    } else {
        ret = 0;
    }
    return ret;
}

s32 EIntr(void) {
    s32 stat;

    __asm__ volatile("mfc0 %0, $12" : "=r"(stat));
    stat &= 0x10000;
    __asm__ volatile("ei");
    return stat != 0;
}

void kernel_lock_sema_init_00351260(void) {
    s32 a[8], b[8];
    a[1] = 1;
    a[2] = 1;
    b[1] = 1;
    b[2] = 1;
    D_00478550 = CreateSema(a);
    D_00478554 = CreateSema(b);
}

void _InitSys(void) {
    kernel_lock_sema_init_00351260();
    kernel_patch_install_00349D10();
    InitThread();
}

s64 __fixdfdi(double a) {
    if (((s32 (*)(double, double))dpcmp)(a, 0.0) < 0)
        return -__fixunsdfdi(((double (*)(double, double))dpsub)(0.0, a));
    return __fixunsdfdi(a);
}
__asm__(".balign 16");

u64 __fixunsdfdi(double a) {
    double b;
    u64 v;
    if (a < 0) return 0;
    b = a / 4294967296.0;
    v = (u32)b;
    v <<= 32;
    a -= (double)v;
    if (a < 0) v -= (u32)(-a);
    else v += (u32)a;
    return v;
}

/* the original object pads the end of .text to a 128-byte boundary (0x00351480) */
__asm__(".balign 128");
