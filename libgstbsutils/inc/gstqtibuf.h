/*
 * Copyright (c) 2017, The Linux Foundation. All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions are
 * met:
 *     * Redistributions of source code must retain the above copyright
 *       notice, this list of conditions and the following disclaimer.
 *     * Redistributions in binary form must reproduce the above
 *       copyright notice, this list of conditions and the following
 *       disclaimer in the documentation and/or other materials provided
 *       with the distribution.
 *     * Neither the name of The Linux Foundation nor the names of its
 *       contributors may be used to endorse or promote products derived
 *       from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED "AS IS" AND ANY EXPRESS OR IMPLIED
 * WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
 * MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT
 * ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS
 * BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
 * CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
 * SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR
 * BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 * WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
 * OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN
 * IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *
 */

#ifndef __GST_QTIBUF_H__
#define __GST_QTIBUF_H__

#include <gst/gst.h>

G_BEGIN_DECLS

GstAllocator * gst_qtibuf_allocator_new (guint * alloc_flags);

GstMemory * gst_qtibuf_memory_new (GstMemoryFlags flags, gpointer data,
    gint fd, gsize size, gsize offset, gsize maxsize, gpointer user_data,
    GDestroyNotify notify);

gboolean gst_is_qti_allocator (GstAllocator * alloc);
gboolean gst_is_qti_memory (GstMemory * mem);
gboolean gst_qtibuf_memory_get_infos (GstMemory *mem, gint *fd, gsize *size,
    gsize *offset, gsize *maxsize, gpointer *data);
void gst_qtibuf_memory_set_pool (GstMemory * mem, GstBufferPool *pool);
GstBufferPool * gst_qtibuf_memory_get_pool (GstMemory * mem);

G_END_DECLS

#endif /* __GST_QTIBUF_H__ */
