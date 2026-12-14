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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBEMETADBINFORESPONSE_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBEMETADBINFORESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/emr/v20190103/model/CustomMetaDBInfo.h>
#include <tencentcloud/emr/v20190103/model/TCQASoftware.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * DescribeMetaDBInfo返回参数结构体
                */
                class DescribeMetaDBInfoResponse : public AbstractModel
                {
                public:
                    DescribeMetaDBInfoResponse();
                    ~DescribeMetaDBInfoResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>自定义db数据</p>
                     * @return MetaDBGroupInfo <p>自定义db数据</p>
                     * 
                     */
                    std::vector<CustomMetaDBInfo> GetMetaDBGroupInfo() const;

                    /**
                     * 判断参数 MetaDBGroupInfo 是否已赋值
                     * @return MetaDBGroupInfo 是否已赋值
                     * 
                     */
                    bool MetaDBGroupInfoHasBeenSet() const;

                    /**
                     * 获取<p>TCQA元数据信息</p>
                     * @return TCQASoftwareList <p>TCQA元数据信息</p>
                     * 
                     */
                    std::vector<TCQASoftware> GetTCQASoftwareList() const;

                    /**
                     * 判断参数 TCQASoftwareList 是否已赋值
                     * @return TCQASoftwareList 是否已赋值
                     * 
                     */
                    bool TCQASoftwareListHasBeenSet() const;

                private:

                    /**
                     * <p>自定义db数据</p>
                     */
                    std::vector<CustomMetaDBInfo> m_metaDBGroupInfo;
                    bool m_metaDBGroupInfoHasBeenSet;

                    /**
                     * <p>TCQA元数据信息</p>
                     */
                    std::vector<TCQASoftware> m_tCQASoftwareList;
                    bool m_tCQASoftwareListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBEMETADBINFORESPONSE_H_
