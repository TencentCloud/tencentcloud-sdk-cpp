/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CLSHISTOGRAMINFO_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CLSHISTOGRAMINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 镜像 CLS HistogramInfo
                */
                class ClsHistogramInfo : public AbstractModel
                {
                public:
                    ClsHistogramInfo();
                    ~ClsHistogramInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取统计周期内的日志条数
                     * @return Count 统计周期内的日志条数
                     * 
                     */
                    int64_t GetCount() const;

                    /**
                     * 设置统计周期内的日志条数
                     * @param _count 统计周期内的日志条数
                     * 
                     */
                    void SetCount(const int64_t& _count);

                    /**
                     * 判断参数 Count 是否已赋值
                     * @return Count 是否已赋值
                     * 
                     */
                    bool CountHasBeenSet() const;

                    /**
                     * 获取按 period 取整后的 unix timestamp，单位毫秒
                     * @return BTime 按 period 取整后的 unix timestamp，单位毫秒
                     * 
                     */
                    int64_t GetBTime() const;

                    /**
                     * 设置按 period 取整后的 unix timestamp，单位毫秒
                     * @param _bTime 按 period 取整后的 unix timestamp，单位毫秒
                     * 
                     */
                    void SetBTime(const int64_t& _bTime);

                    /**
                     * 判断参数 BTime 是否已赋值
                     * @return BTime 是否已赋值
                     * 
                     */
                    bool BTimeHasBeenSet() const;

                private:

                    /**
                     * 统计周期内的日志条数
                     */
                    int64_t m_count;
                    bool m_countHasBeenSet;

                    /**
                     * 按 period 取整后的 unix timestamp，单位毫秒
                     */
                    int64_t m_bTime;
                    bool m_bTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CLSHISTOGRAMINFO_H_
