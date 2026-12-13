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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_SUBAPPIDINFO_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_SUBAPPIDINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/ResourceTag.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * 子应用信息。
                */
                class SubAppIdInfo : public AbstractModel
                {
                public:
                    SubAppIdInfo();
                    ~SubAppIdInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>子应用 ID。</p>
                     * @return SubAppId <p>子应用 ID。</p>
                     * 
                     */
                    uint64_t GetSubAppId() const;

                    /**
                     * 设置<p>子应用 ID。</p>
                     * @param _subAppId <p>子应用 ID。</p>
                     * 
                     */
                    void SetSubAppId(const uint64_t& _subAppId);

                    /**
                     * 判断参数 SubAppId 是否已赋值
                     * @return SubAppId 是否已赋值
                     * 
                     */
                    bool SubAppIdHasBeenSet() const;

                    /**
                     * 获取<p>子应用名称。</p>
                     * @return SubAppIdName <p>子应用名称。</p>
                     * 
                     */
                    std::string GetSubAppIdName() const;

                    /**
                     * 设置<p>子应用名称。</p>
                     * @param _subAppIdName <p>子应用名称。</p>
                     * 
                     */
                    void SetSubAppIdName(const std::string& _subAppIdName);

                    /**
                     * 判断参数 SubAppIdName 是否已赋值
                     * @return SubAppIdName 是否已赋值
                     * 
                     */
                    bool SubAppIdNameHasBeenSet() const;

                    /**
                     * 获取<p>子应用简介。</p>
                     * @return Description <p>子应用简介。</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>子应用简介。</p>
                     * @param _description <p>子应用简介。</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>子应用创建时间，采用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * @return CreateTime <p>子应用创建时间，采用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>子应用创建时间，采用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * @param _createTime <p>子应用创建时间，采用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>子应用状态，有效值：</p><li>On：启用；</li><li>Off：停用。</li><li>Destroying：销毁中。</li><li>Destroyed：销毁完成。</li>
                     * @return Status <p>子应用状态，有效值：</p><li>On：启用；</li><li>Off：停用。</li><li>Destroying：销毁中。</li><li>Destroyed：销毁完成。</li>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>子应用状态，有效值：</p><li>On：启用；</li><li>Off：停用。</li><li>Destroying：销毁中。</li><li>Destroyed：销毁完成。</li>
                     * @param _status <p>子应用状态，有效值：</p><li>On：启用；</li><li>Off：停用。</li><li>Destroying：销毁中。</li><li>Destroyed：销毁完成。</li>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>子应用名称（该字段已不推荐使用，建议使用新的子应用名称字段 SubAppIdName）。</p>
                     * @return Name <p>子应用名称（该字段已不推荐使用，建议使用新的子应用名称字段 SubAppIdName）。</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>子应用名称（该字段已不推荐使用，建议使用新的子应用名称字段 SubAppIdName）。</p>
                     * @param _name <p>子应用名称（该字段已不推荐使用，建议使用新的子应用名称字段 SubAppIdName）。</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>此应用的模式，可选值为：</p><ul><li>fileid：仅FileID模式</li><li><ul><li>fileid+path：FileID &amp; Path模式<br>留空时默认选择仅FileID模式</li></ul></li></ul>
                     * @return Mode <p>此应用的模式，可选值为：</p><ul><li>fileid：仅FileID模式</li><li><ul><li>fileid+path：FileID &amp; Path模式<br>留空时默认选择仅FileID模式</li></ul></li></ul>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>此应用的模式，可选值为：</p><ul><li>fileid：仅FileID模式</li><li><ul><li>fileid+path：FileID &amp; Path模式<br>留空时默认选择仅FileID模式</li></ul></li></ul>
                     * @param _mode <p>此应用的模式，可选值为：</p><ul><li>fileid：仅FileID模式</li><li><ul><li>fileid+path：FileID &amp; Path模式<br>留空时默认选择仅FileID模式</li></ul></li></ul>
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>子应用已启用的存储地域。</p>
                     * @return StorageRegions <p>子应用已启用的存储地域。</p>
                     * 
                     */
                    std::vector<std::string> GetStorageRegions() const;

                    /**
                     * 设置<p>子应用已启用的存储地域。</p>
                     * @param _storageRegions <p>子应用已启用的存储地域。</p>
                     * 
                     */
                    void SetStorageRegions(const std::vector<std::string>& _storageRegions);

                    /**
                     * 判断参数 StorageRegions 是否已赋值
                     * @return StorageRegions 是否已赋值
                     * 
                     */
                    bool StorageRegionsHasBeenSet() const;

                    /**
                     * 获取<p>子应用绑定的tag。</p>
                     * @return Tags <p>子应用绑定的tag。</p>
                     * 
                     */
                    std::vector<ResourceTag> GetTags() const;

                    /**
                     * 设置<p>子应用绑定的tag。</p>
                     * @param _tags <p>子应用绑定的tag。</p>
                     * 
                     */
                    void SetTags(const std::vector<ResourceTag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                private:

                    /**
                     * <p>子应用 ID。</p>
                     */
                    uint64_t m_subAppId;
                    bool m_subAppIdHasBeenSet;

                    /**
                     * <p>子应用名称。</p>
                     */
                    std::string m_subAppIdName;
                    bool m_subAppIdNameHasBeenSet;

                    /**
                     * <p>子应用简介。</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>子应用创建时间，采用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>子应用状态，有效值：</p><li>On：启用；</li><li>Off：停用。</li><li>Destroying：销毁中。</li><li>Destroyed：销毁完成。</li>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>子应用名称（该字段已不推荐使用，建议使用新的子应用名称字段 SubAppIdName）。</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>此应用的模式，可选值为：</p><ul><li>fileid：仅FileID模式</li><li><ul><li>fileid+path：FileID &amp; Path模式<br>留空时默认选择仅FileID模式</li></ul></li></ul>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>子应用已启用的存储地域。</p>
                     */
                    std::vector<std::string> m_storageRegions;
                    bool m_storageRegionsHasBeenSet;

                    /**
                     * <p>子应用绑定的tag。</p>
                     */
                    std::vector<ResourceTag> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_SUBAPPIDINFO_H_
