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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONCUSTOMSPEC_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONCUSTOMSPEC_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/Tag.h>
#include <tencentcloud/tione/v20211111/model/ImageInfo.h>
#include <tencentcloud/tione/v20211111/model/EvaluationFrameworkEnv.h>
#include <tencentcloud/tione/v20211111/model/EvaluationMountSpec.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测任务配置
                */
                class EvaluationCustomSpec : public AbstractModel
                {
                public:
                    EvaluationCustomSpec();
                    ~EvaluationCustomSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取ID
                     * @return SpecId ID
                     * 
                     */
                    std::string GetSpecId() const;

                    /**
                     * 设置ID
                     * @param _specId ID
                     * 
                     */
                    void SetSpecId(const std::string& _specId);

                    /**
                     * 判断参数 SpecId 是否已赋值
                     * @return SpecId 是否已赋值
                     * 
                     */
                    bool SpecIdHasBeenSet() const;

                    /**
                     * 获取名称
                     * @return Name 名称
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置名称
                     * @param _name 名称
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
                     * 获取创建者主账号
                     * @return Uin 创建者主账号
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置创建者主账号
                     * @param _uin 创建者主账号
                     * 
                     */
                    void SetUin(const std::string& _uin);

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取创建者子账号
                     * @return SubUin 创建者子账号
                     * 
                     */
                    std::string GetSubUin() const;

                    /**
                     * 设置创建者子账号
                     * @param _subUin 创建者子账号
                     * 
                     */
                    void SetSubUin(const std::string& _subUin);

                    /**
                     * 判断参数 SubUin 是否已赋值
                     * @return SubUin 是否已赋值
                     * 
                     */
                    bool SubUinHasBeenSet() const;

                    /**
                     * 获取创建者名称
                     * @return SubUinName 创建者名称
                     * 
                     */
                    std::string GetSubUinName() const;

                    /**
                     * 设置创建者名称
                     * @param _subUinName 创建者名称
                     * 
                     */
                    void SetSubUinName(const std::string& _subUinName);

                    /**
                     * 判断参数 SubUinName 是否已赋值
                     * @return SubUinName 是否已赋值
                     * 
                     */
                    bool SubUinNameHasBeenSet() const;

                    /**
                     * 获取创建时间（RFC3339）
                     * @return CreateTime 创建时间（RFC3339）
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间（RFC3339）
                     * @param _createTime 创建时间（RFC3339）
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
                     * 获取更新时间（RFC3339）
                     * @return UpdateTime 更新时间（RFC3339）
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置更新时间（RFC3339）
                     * @param _updateTime 更新时间（RFC3339）
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取标签
                     * @return Tags 标签
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置标签
                     * @param _tags 标签
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取镜像
                     * @return ImageInfo 镜像
                     * 
                     */
                    ImageInfo GetImageInfo() const;

                    /**
                     * 设置镜像
                     * @param _imageInfo 镜像
                     * 
                     */
                    void SetImageInfo(const ImageInfo& _imageInfo);

                    /**
                     * 判断参数 ImageInfo 是否已赋值
                     * @return ImageInfo 是否已赋值
                     * 
                     */
                    bool ImageInfoHasBeenSet() const;

                    /**
                     * 获取启动命令
                     * @return StartCommand 启动命令
                     * 
                     */
                    std::string GetStartCommand() const;

                    /**
                     * 设置启动命令
                     * @param _startCommand 启动命令
                     * 
                     */
                    void SetStartCommand(const std::string& _startCommand);

                    /**
                     * 判断参数 StartCommand 是否已赋值
                     * @return StartCommand 是否已赋值
                     * 
                     */
                    bool StartCommandHasBeenSet() const;

                    /**
                     * 获取环境变量
                     * @return Envs 环境变量
                     * 
                     */
                    std::vector<EvaluationFrameworkEnv> GetEnvs() const;

                    /**
                     * 设置环境变量
                     * @param _envs 环境变量
                     * 
                     */
                    void SetEnvs(const std::vector<EvaluationFrameworkEnv>& _envs);

                    /**
                     * 判断参数 Envs 是否已赋值
                     * @return Envs 是否已赋值
                     * 
                     */
                    bool EnvsHasBeenSet() const;

                    /**
                     * 获取挂载配置
                     * @return MountSpecs 挂载配置
                     * 
                     */
                    std::vector<EvaluationMountSpec> GetMountSpecs() const;

                    /**
                     * 设置挂载配置
                     * @param _mountSpecs 挂载配置
                     * 
                     */
                    void SetMountSpecs(const std::vector<EvaluationMountSpec>& _mountSpecs);

                    /**
                     * 判断参数 MountSpecs 是否已赋值
                     * @return MountSpecs 是否已赋值
                     * 
                     */
                    bool MountSpecsHasBeenSet() const;

                    /**
                     * 获取用户备注
                     * @return Description 用户备注
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置用户备注
                     * @param _description 用户备注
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
                     * 获取资源所属工作空间 ID，默认空间为 "0"；仅列表查询返回，创建与编辑时忽略本字段
                     * @return TiProjectId 资源所属工作空间 ID，默认空间为 "0"；仅列表查询返回，创建与编辑时忽略本字段
                     * 
                     */
                    std::string GetTiProjectId() const;

                    /**
                     * 设置资源所属工作空间 ID，默认空间为 "0"；仅列表查询返回，创建与编辑时忽略本字段
                     * @param _tiProjectId 资源所属工作空间 ID，默认空间为 "0"；仅列表查询返回，创建与编辑时忽略本字段
                     * 
                     */
                    void SetTiProjectId(const std::string& _tiProjectId);

                    /**
                     * 判断参数 TiProjectId 是否已赋值
                     * @return TiProjectId 是否已赋值
                     * 
                     */
                    bool TiProjectIdHasBeenSet() const;

                private:

                    /**
                     * ID
                     */
                    std::string m_specId;
                    bool m_specIdHasBeenSet;

                    /**
                     * 名称
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 创建者主账号
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * 创建者子账号
                     */
                    std::string m_subUin;
                    bool m_subUinHasBeenSet;

                    /**
                     * 创建者名称
                     */
                    std::string m_subUinName;
                    bool m_subUinNameHasBeenSet;

                    /**
                     * 创建时间（RFC3339）
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 更新时间（RFC3339）
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * 标签
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * 镜像
                     */
                    ImageInfo m_imageInfo;
                    bool m_imageInfoHasBeenSet;

                    /**
                     * 启动命令
                     */
                    std::string m_startCommand;
                    bool m_startCommandHasBeenSet;

                    /**
                     * 环境变量
                     */
                    std::vector<EvaluationFrameworkEnv> m_envs;
                    bool m_envsHasBeenSet;

                    /**
                     * 挂载配置
                     */
                    std::vector<EvaluationMountSpec> m_mountSpecs;
                    bool m_mountSpecsHasBeenSet;

                    /**
                     * 用户备注
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * 资源所属工作空间 ID，默认空间为 "0"；仅列表查询返回，创建与编辑时忽略本字段
                     */
                    std::string m_tiProjectId;
                    bool m_tiProjectIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONCUSTOMSPEC_H_
